/** global.c
 *
 *  Created on: Aug 7, 2025
 *      Author: Dell
 */

#include "global.h"

uint8_t send_frame[8];
uint8_t receive_frame[9];

uint8_t slave_adress         = 0x01;
uint8_t cmd_send 	         = 0x03;
uint8_t start_register_high  = 0x00;
uint8_t start_register_low	 = 0x00;
uint8_t number_register_high = 0x00;
uint8_t number_register_low  = 0x02;

float humidityVal = 0;
float temperatureVal = 0;
