#pragma once

#include <BoardConfig.h>

#ifndef CROSSPOINT_DEVICE_XIAO_ESP32S3_397
#define CROSSPOINT_DEVICE_XIAO_ESP32S3_397 0
#endif

#if CROSSPOINT_DEVICE_XIAO_ESP32S3_397
namespace xiao_esp32s3_397 {

// The SDK has no generic 3.97-inch SSD1677 board ID. With FREEINK_DEVICE_WS397
// unset, WsEpaper397 selects the shared Sticky waveform; all XIAO hardware
// settings are explicit here rather than inherited from the Waveshare profile.
inline constexpr BoardConfig::BoardProfile PROFILE = {
    BoardConfig::Board::WsEpaper397,
    "xiao_esp32s3_397",
    BoardConfig::InputStyle::DigitalButtons,
    BoardConfig::DisplayController::SSD1677,
    800,
    480,
    {7, 9, 2, 3, 4, 1, BoardConfig::PIN_UNASSIGNED},
    20000000,
    {7, 8, 9, 44, BoardConfig::PIN_UNASSIGNED, false, 10000000},
    {10, 43, BoardConfig::PIN_UNASSIGNED, BoardConfig::PIN_UNASSIGNED, 5, 6, BoardConfig::PIN_UNASSIGNED, false},
    11,
    BoardConfig::PIN_UNASSIGNED,
    2.0f,
    BoardConfig::PIN_UNASSIGNED,
    BoardConfig::NO_TOUCH,
    BoardConfig::NO_FRONTLIGHT,
    BoardConfig::NO_AUDIO,
    BoardConfig::NO_LEDS,
    BoardConfig::NO_FLIP,
    BoardConfig::NO_SDMMC,
    BoardConfig::NO_GAUGE,
};

inline void configureBoardProfile() { BoardConfig::ACTIVE = PROFILE; }

}  // namespace xiao_esp32s3_397
#endif
