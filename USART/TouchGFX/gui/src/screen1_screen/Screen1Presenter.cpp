#include <gui/screen1_screen/Screen1View.hpp>
#include <gui/screen1_screen/Screen1Presenter.hpp>

Screen1Presenter::Screen1Presenter(Screen1View& v)
    : view(v)
{

}

void Screen1Presenter::activate()
{

}

void Screen1Presenter::deactivate()
{

}


void Screen1Presenter::light_on(bool value)
{
	model->light_on(value);
}


void Screen1Presenter::Red(int value)
{
	model-> Red(value);
}

void Screen1Presenter::Green(int value)
{
	model-> Green(value);
}

void Screen1Presenter::Blue(int value)
{
	model-> Blue(value);
}


void Screen1Presenter::White(int value)
{
	model-> White(value);
}


