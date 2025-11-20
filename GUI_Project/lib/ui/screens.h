#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *welcome;
    lv_obj_t *suhu;
    lv_obj_t *baterai;
    lv_obj_t *obj0;
    lv_obj_t *obj1;
    lv_obj_t *obj2;
    lv_obj_t *obj3;
    lv_obj_t *logoskensa;
    lv_obj_t *obj4;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
    SCREEN_ID_WELCOME = 2,
    SCREEN_ID_SUHU = 3,
    SCREEN_ID_BATERAI = 4,
};

void create_screen_main();
void delete_screen_main();
void tick_screen_main();

void create_screen_welcome();
void delete_screen_welcome();
void tick_screen_welcome();

void create_screen_suhu();
void delete_screen_suhu();
void tick_screen_suhu();

void create_screen_baterai();
void delete_screen_baterai();
void tick_screen_baterai();

void create_screen_by_id(enum ScreensEnum screenId);
void delete_screen_by_id(enum ScreensEnum screenId);
void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/