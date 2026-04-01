# STM32H743i_EVAL TBS

The default IDE is set to STM32CubeIDE, to change IDE open the STM32H743i_EVAL.ioc with STM32CubeMX and select from the supported IDEs (EWARM, MDK-ARM, and STM32CubeIDE). Supports flashing of the STM32H743i_EVAL board directly from TouchGFX Designer using GCC and STM32CubeProgrammer.Flashing the board requires STM32CubeProgrammer which can be downloaded from the ST webpage.

This TBS is configured for 640 x 480 pixels 16bpp screen resolution.

Performance testing can be done using the GPIO pins designated with the following signals: VSYNC_FREQ - Pin PB3, RENDER_TIME - Pin PC2, FRAME_RATE - Pin PC1, MCU_ACTIVE - Pin PB8.
