#pragma once
// Identifiers of the supported boards, for the preprocessor. An application
// selects its board with
//   #define TINYGPU_BOARD TINYGPU_BOARD_...
// and tests it with
//   #if TINYGPU_BOARD == TINYGPU_BOARD_...
// Applications built on TinyGPU (e.g. TinyOS) share these identifiers.

/// The desktop: an SDL window, the mouse is the touch.
#define TINYGPU_BOARD_DESKTOP 1
/// Hosyond "2.8" ESP32-S3 Display" (ILI9341 240 x 320, FT6336G touch).
#define TINYGPU_BOARD_HOSYOND_ESP32S3_28 2
/// Guition "ESP32-S3 4.3" 480x272" JC4827W543 (NV3041A, GT911 touch).
#define TINYGPU_BOARD_GUITION_ESP32S3_43 3
/// "ESP32 Cheap Yellow Display" ESP32-2432S028R (ILI9341 240 x 320, CST816S
/// touch, no PSRAM).
#define TINYGPU_BOARD_ESP32_CYD_24 4
/// Guition "ESP32-P4 4.3" 480x800" JC4880P443 (ST7701 MIPI-DSI, GT911 touch).
#define TINYGPU_BOARD_GUITION_ESP32P4_43 5
/// WeAct MiniSTM32H750 (ST7735 160 x 80, no touch).
#define TINYGPU_BOARD_WEACT_STM32H750 6
/// STM32F723E-Discovery (ST7789H2 240 x 240, touch; needs the stm32f723-disco
/// library).
#define TINYGPU_BOARD_STM32F723_DISCOVERY 7
/// Any display of TFT_eSPI (its User_Setup.h), with touch.
#define TINYGPU_BOARD_TFT_ESPI 8
