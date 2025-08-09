/*
 * crc16.h
 *
 *  Created on: Aug 7, 2025
 *      Author: HTK
 */

#ifndef INC_CRC16_H_
#define INC_CRC16_H_

#include <stdint.h>
#include <stdlib.h>
#include <stdbool.h>

extern uint16_t crc16_lookup_table[256];

uint16_t crc16(const uint8_t *data, uint16_t num_bytes);
bool crc_check(uint8_t *frame, uint8_t len);

#endif /* INC_CRC16_H_ */
