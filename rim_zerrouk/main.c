#include "pokemon.h"

#include <stdlib.h>
#include <time.h>

int main(void) 
{

    srand(time(NULL));

    Pokemon * p1 = create("Pikachu");
    Pokemon * p2 = create("Salameche");

    if (p1 == NULL || p2 == NULL) 
    {
        destroy(p1);
        destroy(p2);
        return 1;
    }

    show(p1);
    show(p2);

    fight(p1, p2);

    p1->show(p1);
    p2->show(p2);

    destroy(p1);
    p1 = NULL;

    destroy(p2);
    p2 = NULL;
    return 0;
}