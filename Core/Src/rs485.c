/*
 * rs485.c
 *
 *  Created on: Aug 7, 2025
 *      Author: HTK
 */
#include "rs485.h"


void constructFrame(uint8_t* frame) {
	// Modbus RTU frame structure:
	// [0] Slave Address
	// [1] Function Code
	// [2-3] Starting Address (Big Endian)
	// [4-5] Number of Registers (Big Endian)
	// [6-7] CRC (Little Endian)
	frame[0] = slave_adress;
	frame[1] = cmd_send;
	frame[2] = start_register_high;
	frame[3] = start_register_low;
	frame[4] = number_register_high;
	frame[5] = number_register_low;
	
	uint16_t crc = crc16(frame, 6);
	frame[6] = crc & 0xFF;
	frame[7] = (crc >> 8) & 0xFF;
}

void sendRequest(uint8_t* frame, uint8_t len) {
	HAL_GPIO_WritePin(EN_RS485_GPIO_Port, EN_RS485_Pin, GPIO_PIN_SET);
	HAL_UART_Transmit(&huart3, frame, len, 1000);
	HAL_GPIO_WritePin(EN_RS485_GPIO_Port, EN_RS485_Pin, GPIO_PIN_RESET);
}

void processRequest(uint8_t* received_frame, uint8_t len) {
	uint16_t humidity = (received_frame[3] << 8) + received_frame[4];
	uint16_t temperature = (received_frame[5] << 8) + received_frame[6];

	humidityVal = (float)(humidity / 10.0f);
	temperatureVal = (float)(temperature / 10.0f);
}

uint8_t validateFrame(uint8_t* frame, uint8_t len) {
	if (len < 8) return 0;
	
	uint16_t received_crc = (frame[7] << 8) | frame[6];
	uint16_t calculated_crc = crc16(frame, 6);
	
	if (received_crc != calculated_crc) return 0;
	
	return 1;
}




