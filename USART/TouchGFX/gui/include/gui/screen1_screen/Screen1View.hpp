#ifndef SCREEN1VIEW_HPP
#define SCREEN1VIEW_HPP

#include <gui_generated/screen1_screen/Screen1ViewBase.hpp>
#include <gui/screen1_screen/Screen1Presenter.hpp>

class Screen1View : public Screen1ViewBase
{
public:
    Screen1View();
    virtual ~Screen1View() {}
    virtual void setupScreen();
    virtual void tearDownScreen();

    virtual void light_on(bool value);

    // Slider function declarations here
    virtual void Red(int value);
    virtual void Green(int value);
    virtual void Blue(int value);
    virtual void White(int value);




protected:
};

#endif // SCREEN1VIEW_HPP
