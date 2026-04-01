#ifndef MODEL_HPP
#define MODEL_HPP

class ModelListener;

class Model
{
public:
    Model();

    void bind(ModelListener* listener)
    {
        modelListener = listener;
    }

    void tick();
    void light_on(bool value);

    //Slider function declarations here

    void Red(int value);
    void Green(int value);
    void Blue(int value);
    void White(int value);


protected:
    ModelListener* modelListener;
};

#endif // MODEL_HPP
