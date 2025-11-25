#ifndef RTC_DRIVER_H
#define RTC_DRIVER_H

#include <stdint.h>

void RTC_WriteTime(uint8_t hh, uint8_t mm, uint8_t ss);
void RTC_ReadTime(uint8_t *hh, uint8_t *mm, uint8_t *ss);

#endif
