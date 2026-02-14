#include <stdio.h>
int main()
{
    struct pokemon
    {
        int hp;
        int speed;
        int attack;
        char tier; // S,A,B,C,D
    };
    struct pokemon pikachu;
    pikachu.attack = 60;
    pikachu.speed = 70;
    pikachu.hp = 100;
    pikachu.tier ='A';

    printf("%d",pikachu.attack);

    struct pokemon charizard;
    charizard.attack=80;
    charizard.speed=90;
    charizard.hp=120;
    charizard.tier='S';

    struct pokemon mewtwo;
    mewtwo.attack = 78;
    mewtwo.speed = 85;
    mewtwo.hp = 180;
    mewtwo.tier ='G';

    return 0;
}