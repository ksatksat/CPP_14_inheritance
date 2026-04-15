#include <iostream>
class Base
{
public:
    float MovementSpeed = 600.0f;

    // "Virtual" means children can change how this works
    virtual void PerformMovement()
    {
        // Basic walking logic
    }
    void Show()
    {
        std::cout << "speed: " << MovementSpeed << "\n";
    }
    // A virtual destructor is good practice for noble families
    virtual ~Base() {}
};
// "public ANobleBase" means we inherit everything from the Parent
class MyFPSCharacter : public Base
{
public:
    // We "Override" the parent's function to add Parkour!
    virtual void PerformMovement() override
    {
        std::cout << "Leaping across rooftops with grace!\n";
        // High-speed parkour logic
        MovementSpeed = 800.0f;
    }
};
int main()
{
    MyFPSCharacter character;
    character.Show();
    character.PerformMovement();
    character.Show();
    return 0;
}