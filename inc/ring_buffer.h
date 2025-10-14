#ifndef __RING_BUFFER_H__
#define __RING_BUFFER_H__



#include <stdint.h>
#include "main.h"




typedef struct {
    uint8_t *buffer;
    uint16_t head;
    uint16_t tail;
    uint16_t size;
} RingBuffer;

bool RingBuffer_init(RingBuffer *RingBuffer,uint8_t *buffer,uint16_t size);
uint8_t RingBuffer_get(RingBuffer *RingBuffer);
bool RingBuffer_put(RingBuffer *RingBuffer,uint8_t value);
void RingBuffer_clear(RingBuffer *RingBuffer);
uint16_t RingBuffer_getSize(RingBuffer *RingBuffer);
#endif