# STM32C8T6 学习项目

基于 STM32F103C8T6 微控制器的嵌入式开发学习项目，包含多个外设驱动和功能示例。

## 开发环境

- 芯片：STM32F103C8T6
- IDE：Keil MDK
- 标准库：STM32F10x 标准外设库

## 项目目录

| 项目 | 功能描述 | 涉及模块 |
|------|----------|----------|
| [LED](./LED) | LED 控制、按键输入、PWM 输出 | LED、Key、PWM |
| [OLED](./OLED) | OLED 显示屏驱动与显示 | OLED、LED、Key、PWM、Serial、Servo、LightSensor |
| [PWM](./PWM) | PWM 波形生成与控制 | LED、Key、PWM、Buzzer |
| [PWM控制舵机 && 光敏电阻控制蜂鸣器](./PWM控制舵机%20&&%20光敏电阻控制蜂鸣器) | PWM 驱动舵机 + 光敏电阻控制蜂鸣器 | Servo、LightSensor、Buzzer、LED、Key、PWM、Serial、Ultrasonic |
| [定时器中断](./定时器中断) | 定时器中断配置与使用 | LED、Key、PWM |
| [外部时钟](./外部时钟) | 外部时钟源配置 | LED、Key、PWM、Serial |
| [串口](./串口) | USART 串口通信 | Serial、LED、Key、PWM |
| [超声波](./超声波) | HC-SR04 超声波测距 | Ultrasonic、LED、Key、PWM、Serial、Servo、LightSensor、Buzzer、OLED |

## 模块说明

- **LED** — GPIO 控制 LED 亮灭
- **Key** — 按键扫描与消抖
- **PWM** — 定时器 PWM 输出
- **OLED** — I2C/SPI OLED 显示驱动（含字库）
- **Serial** — USART 串口收发
- **Servo** — PWM 控制舵机角度
- **Buzzer** — PWM 驱动蜂鸣器
- **LightSensor** — 光敏电阻 ADC 采样
- **Ultrasonic** — HC-SR04 超声波测距
- **CountSensor** — 计数传感器

## 项目结构

每个子项目均包含以下目录：

```
项目名/
├── Hardwore/       # 硬件驱动层（外设驱动 .c/.h）
├── Library/        # STM32 标准外设库
├── Start/          # 启动文件与系统初始化
├── System/         # 系统级驱动（延时、中断等）
├── User/           # 用户主程序 main.c
└── DebugConfig/    # 调试配置
```
