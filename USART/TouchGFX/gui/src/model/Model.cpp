#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>

#include "stm32h7xx_hal.h"


extern "C" void Error_Handler(void);

extern uint8_t Tx[4];
extern uint8_t Rx[4];
extern UART_HandleTypeDef huart1;

// Need Logic to mirror the PWM Outputs of the receiver node
extern TIM_HandleTypeDef htim1;  // Using htim1 channels 1-4


Model::Model() : modelListener(0)
{

}

void Model::tick()
{

}


void Model::light_on(bool value)
{
	uint8_t Tx_for_On[1];
	Tx_for_On[0] = value ? 1:0;

	HAL_UART_Transmit(&huart1, Tx_for_On, 1, 10);

}


//Logic for transmitting the slider value

// HAL_UART_Transmit( HAl instance (&huart1), Variable we are sending (Tx), size of message?, timeout time in ms)




void Model::Red(int value)
{
	Tx[0] = value;

	HAL_UART_Transmit(&huart1, Tx, 1, 100);  // KEEP AN EYE ON MODIFYING MESSAGE SIZE AND TIMEOUT TIME AND IF ANY ADDITONAL SENDING LOGIC IS NEEDED?

	__HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, value);

}


void Model::Green(int value)
{
	Tx[1] = value;

	HAL_UART_Transmit(&huart1, Tx, 1, 100);  // KEEP AN EYE ON MODIFYING MESSAGE SIZE AND TIMEOUT TIME

	__HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_2, value);

}


void Model::Blue(int value)
{
	Tx[2] = static_cast<const uint8_t>(value);

	HAL_UART_Transmit(&huart1, Tx, 1, 100);  // KEEP AN EYE ON MODIFYING MESSAGE SIZE AND TIMEOUT TIME

	__HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_3, value);

}


void Model::White(int value)
{
	Tx[3] = static_cast<uint8_t>(value);

	HAL_UART_Transmit(&huart1, Tx, 1, 100);  // KEEP AN EYE ON MODIFYING MESSAGE SIZE AND TIMEOUT TIME

	__HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_4, value);

}

