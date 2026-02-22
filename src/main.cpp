#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include <M5GFX.h>

static const char *TAG = "MAIN";
#define LED_PIN GPIO_NUM_10

M5GFX display;

extern "C" void app_main(void)
{
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);

    display.begin();
    display.setRotation(0);
    display.setEpdMode(epd_mode_t::epd_quality);
    display.fillScreen(TFT_WHITE);
    display.setTextColor(TFT_BLACK);
    display.setTextSize(2);
    display.setCursor(10, 30);
    display.print("LED Blinking");
    display.display();

    bool led_state = false;
    while (1)
    {
        gpio_set_level(LED_PIN, led_state ? 0 : 1);
        led_state = !led_state;

        ESP_LOGI(TAG, "LED is now %s", led_state ? "ON" : "OFF");
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
