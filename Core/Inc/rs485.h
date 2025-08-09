/*
 * rs485.h
 *
 *  Created on: Aug 7, 2025
 *      Author: HTK
 */
#ifndef INC_RS485_H_
#define INC_RS485_H_

#include "usart.h"
#include "crc16.h"
#include "global.h"

void constructFrame(uint8_t* frame);
void sendRequest(uint8_t* frame, uint8_t len);
void processRequest(uint8_t* received_frame, uint8_t len);
void fsm_readsensor();
float getTemperature(uint8_t* frame);
float getHumidity(uint8_t* frame);
uint8_t validateFrame(uint8_t* frame, uint8_t len);

#endif
