#include <Arduino.h>
#include "Display_ST7789.h"
#include "LVGL_Driver.h"
#include "ui.h"

// Pengaturan Pin I/O ======================================================================
    #define btnUp 14
    #define btnDown 27
    #define btnOk 26

    boolean statusBtnUp   = false;
    boolean statusBtnOk   = false;
    boolean statusBtnDown = false;
    boolean statusAkhirBtnUp   = false;
    boolean statusAkhirBtnOk   = false;
    boolean statusAkhirBtnDown = false;
    boolean UP   = false;
    boolean OKK   = false;
    boolean DOWN = false;
    boolean BACK = false;

    // track current screen id for navigation via btnUp/btnDown
    uint8_t currentScreenId = SCREEN_ID_MAIN;

void welcome_timer_cb(lv_timer_t * t) {
    loadScreen(SCREEN_ID_MAIN);
    lv_timer_del(t);
}

void setup() {
  // Pengaturan Pin I/O ======================================================================
    pinMode(btnUp, INPUT_PULLUP);
    pinMode(btnDown, INPUT_PULLUP);
    pinMode(btnOk, INPUT_PULLUP);

  // Inisialisasi Sistem ====================================================================
  LCD_Init();
  Lvgl_Init();
  ui_init();

  lv_timer_create(welcome_timer_cb, 3000, NULL);

}

void loop() {
  Timer_Loop();
  lv_timer_handler();

  // Pembacaan Tombol I/O ==================================================================
    statusBtnUp   = digitalRead(btnUp);
    statusBtnOk   = digitalRead(btnOk);
    statusBtnDown = digitalRead(btnDown);

    if (statusBtnUp == LOW && statusAkhirBtnUp == HIGH) {
      // move to previous screen (wrap-around)
      if (currentScreenId <= SCREEN_ID_MAIN) {
        currentScreenId = SCREEN_ID_BATERAI;
      } else {
        currentScreenId--;
      }
      loadScreen((enum ScreensEnum)currentScreenId);
      UP = true;
    } else {
      UP = false;
    }
    statusAkhirBtnUp = statusBtnUp;

    if (statusBtnOk == LOW && statusAkhirBtnOk == HIGH) {
      // OK button — keep original behavior: go to SUHU screen
      currentScreenId = SCREEN_ID_SUHU;
      loadScreen(SCREEN_ID_SUHU);
      OKK = true;
    } else {
      OKK = false;
    }
    statusAkhirBtnOk = statusBtnOk;

    if (statusBtnDown == LOW && statusAkhirBtnDown == HIGH) {
      // move to next screen (wrap-around)
      if (currentScreenId >= SCREEN_ID_BATERAI) {
        currentScreenId = SCREEN_ID_MAIN;
      } else {
        currentScreenId++;
      }
      loadScreen((enum ScreensEnum)currentScreenId);
      DOWN = true;
    } else {
      DOWN = false;
    }
    statusAkhirBtnDown = statusBtnDown;
  delay(5);

}
