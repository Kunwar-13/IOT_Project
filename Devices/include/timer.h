#pragma once

#include <Arduino.h>

static inline bool due(uint32_t &last, uint32_t interval) {
  uint32_t now = millis();
  if (now - last >= interval) {
    last = now;
    return true;
  }
  return false;
}
