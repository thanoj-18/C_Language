#include <stdio.h>
int main()
{
    typedef struct pokemon
    {
        int hp;
        int speed;
        int attack;
        char tier;

    } pokemon;

    pokemon arr[3];

    arr[0].attack = 50;
    arr[0].hp = 100;
    arr[0].speed = 30;
    arr[0].tier = 'A';

    arr[1].attack = 50;
    arr[1].hp = 100;
    arr[1].speed = 30;
    arr[1].tier = 'A';

    arr[2].attack = 50;
    arr[2].hp = 100;
    arr[2].speed = 30;
    arr[2].tier = 'A';
    return 0;
}