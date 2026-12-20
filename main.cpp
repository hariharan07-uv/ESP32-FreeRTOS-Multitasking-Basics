
#include <Arduino.h>

// Task 1: LED monitoring
void Task1(void *parameter)
{
    while (1)
    {
        Serial.println("Task 1: LED Task");

        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

// Task 2: Sensor monitoring
void Task2(void *parameter)
{
    while (1)
    {
        Serial.println("Task 2: Sensor Task");

        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

void setup()
{
    Serial.begin(115200);

    xTaskCreate(
        Task1,
        "LED_Task",
        2048,
        NULL,
        2,
        NULL
    );

    xTaskCreate(
        Task2,
        "Sensor_Task",
        2048,
        NULL,
        1,
        NULL
    );
}

void loop()
{
}
