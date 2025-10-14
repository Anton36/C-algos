#include "ring_buffer.h"



bool RingBuffer_init(RingBuffer *RingBuffer,uint8_t *buffer,uint16_t size)
{
    if(RingBuffer == NULL ||buffer == NULL || size == 0)
    {
        return 0;
    }
    RingBuffer->buffer = buffer;
    RingBuffer->head = 0;
    RingBuffer->tail = 0;
    RingBuffer->size = size;
    return true;
}

bool RingBuffer_put(RingBuffer *RingBuffer,uint8_t value)
{
    RingBuffer->buffer[RingBuffer->head++] = value;
    if(RingBuffer->head >= RingBuffer->size)
    {
        RingBuffer->head = 0;
        return true;
    }
    return true;
}
uint8_t RingBuffer_get(RingBuffer *RingBuffer)
{
    uint8_t value = RingBuffer->buffer[RingBuffer->tail++];
    if(RingBuffer->tail >= RingBuffer->size)
    {
        RingBuffer->tail = 0;
    }
    return value;
}
void RingBuffer_clear(RingBuffer *RingBuffer)
{
    RingBuffer->head=0;
    RingBuffer->tail=0;
}
uint16_t RingBuffer_getSize(RingBuffer *RingBuffer)
{
    if(RingBuffer->head > RingBuffer->tail)
    {
        return (RingBuffer->head - RingBuffer->tail);
    }
    else
    {
         return (RingBuffer->size + RingBuffer->head - RingBuffer->tail);
    }
}