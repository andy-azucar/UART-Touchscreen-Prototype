#include <gui/screen1_screen/Screen1View.hpp>

Screen1View::Screen1View()
{

}

void Screen1View::setupScreen()
{
    Screen1ViewBase::setupScreen();
}

void Screen1View::tearDownScreen()
{
    Screen1ViewBase::tearDownScreen();
}


void Screen1View::light_on(bool value)
{
	presenter->light_on(value);
}


void Screen1View::Red(int value)
{
	presenter->Red(value);
}

void Screen1View::Green(int value)
{
	presenter->Green(value);
}

void Screen1View::Blue(int value)
{
	presenter->Blue(value);
}

void Screen1View::White(int value)
{
	presenter->White(value);
}
