/*
 * global.h
 *
 *  Created on: Aug 7, 2025
 *      Author: HTK
 */

#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include "stdint.h"
#include "timer.h"

#define BAUDRATE 9600

extern uint8_t send_frame[8];
extern uint8_t receive_frame[9];
extern uint8_t slave_adress;
extern uint8_t cmd_send;
extern uint8_t start_register_high;
extern uint8_t start_register_low;
extern uint8_t number_register_high;
extern uint8_t number_register_low;

extern float humidityVal;
extern float temperatureVal;

#endif /* INC_GLOBAL_H_ */
