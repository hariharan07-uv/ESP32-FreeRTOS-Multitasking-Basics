# ESP32 – FreeRTOS Multitasking Basics

## Overview

This project demonstrates basic multitasking using **FreeRTOS on the ESP32** with the Arduino framework.

Two independent tasks are created using `xTaskCreate()`. Each task executes periodically at a different time interval using `vTaskDelay()`.

The project demonstrates how FreeRTOS manages multiple tasks with different priorities and schedules their execution on the ESP32.

## Features

- Introduction to FreeRTOS on ESP32.
- Creation of multiple independent tasks.
- Task scheduling and execution.
- Task priority configuration.
- Periodic task execution.
- Delay management using `vTaskDelay()`.
- Serial communication for task monitoring.
- Understanding RTOS multitasking.

## Hardware Requirements

| Component | Description |
|---|---|
| Microcontroller | ESP32 |
| Development Board | ESP32 DOIT DevKit V1 |
| Programming Framework | Arduino |
| RTOS | FreeRTOS |
| Serial Baud Rate | 115200 bps |
| Interface | USB Serial |

## Working Principle

1. Initialize serial communication at 115200 baud.
2. Create Task 1 using `xTaskCreate()`.
3. Create Task 2 using `xTaskCreate()`.
4. Assign priority 2 to Task 1.
5. Assign priority 1 to Task 2.
6. Task 1 prints an LED monitoring message every 500 ms.
7. Task 2 prints a sensor monitoring message every 1000 ms.
8. Both tasks use `vTaskDelay()` to suspend themselves temporarily.
9. FreeRTOS scheduler manages task execution according to task priority and readiness.

## Task Configuration

| Parameter | Task 1 | Task 2 |
|---|---|---|
| Task Name | LED_Task | Sensor_Task |
| Function | Task1 | Task2 |
| Priority | 2 | 1 |
| Stack Size | 2048 | 2048 |
| Delay | 500 ms | 1000 ms |
| Function | LED Monitoring | Sensor Monitoring |

## Task Execution Timing

**Task 1 Delay:**

$$
T_1 = 500\ ms
$$

**Task 2 Delay:**

$$
T_2 = 1000\ ms
$$

**Execution Frequency of Task 1:**

$$
f_1 = \frac{1000}{500}
$$

$$
f_1 = 2\ Hz
$$

**Execution Frequency of Task 2:**

$$
f_2 = \frac{1000}{1000}
$$

$$
f_2 = 1\ Hz
$$

Therefore, Task 1 executes approximately twice as frequently as Task 2.

## FreeRTOS Task Creation

The `xTaskCreate()` function is used to create independent tasks.

**Syntax:**

```cpp
xTaskCreate(
    TaskFunction,
    TaskName,
    StackSize,
    Parameters,
    Priority,
    TaskHandle
);
```

**Task 1 Configuration:**

```cpp
xTaskCreate(
    Task1,
    "LED_Task",
    2048,
    NULL,
    2,
    NULL
);
```

**Task 2 Configuration:**

```cpp
xTaskCreate(
    Task2,
    "Sensor_Task",
    2048,
    NULL,
    1,
    NULL
);
```

## Important RTOS Concepts Learned

- Understanding Real-Time Operating Systems.
- Introduction to FreeRTOS.
- Understanding multitasking.
- Creating tasks using `xTaskCreate()`.
- Understanding task priorities.
- Understanding task scheduling.
- Using `vTaskDelay()` for periodic execution.
- Understanding task states: Running, Ready, and Blocked.
- Monitoring task execution through serial communication.

## Serial Monitor Output

Example output:

```text
Task 1: LED Task
Task 2: Sensor Task
Task 1: LED Task
Task 1: LED Task
Task 2: Sensor Task
Task 1: LED Task
Task 1: LED Task
Task 2: Sensor Task
```

The exact output order may vary depending on task scheduling and timing.

## Code Structure

```text
ESP32-FreeRTOS-Multitasking-Basics/
│
├── src/
│   └── main.cpp
│
├── platformio.ini
│
└── README.md
```

## Learning Outcome

This project helped me understand how FreeRTOS manages multiple independent tasks on an ESP32, including task creation, priority-based scheduling, and periodic execution using RTOS delay functions.

**Next Step:** Explore task synchronization using FreeRTOS Queues, Semaphores, Mutexes, and Task Notifications.

---

**Platform:** ESP32 DOIT DevKit V1  
**Programming Language:** Embedded C++  
**Framework:** Arduino  
**RTOS:** FreeRTOS  
**Programming Approach:** RTOS-Based Multitasking
