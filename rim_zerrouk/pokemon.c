#include "pokemon.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void init(Pokemon * p, char * name) 
{
   
    p->name = malloc(strlen(name) + 1);

    if (p->name == NULL)
        return;

    strcpy(p->name, name);
    p->show = show;
    p->attack = attack;
    p->pv = 100;
}

Pokemon * create(char * name) 
{

    Pokemon * p = malloc(sizeof(Pokemon));

    if (p == NULL)
        return NULL;

    init(p, name);

    if (p->name == NULL) 
    {
        free(p);
        return NULL;
    }

    return p;
}

void show(Pokemon * p) 
{

    printf("%s : %d PV\n", p->name, p->pv);
}

void attack(Pokemon * attacker, Pokemon * target) 
{

    printf("\n%s attaque %s\n", attacker->name, target->name);

    if (target->pv < 20)
        target->pv = 0;

    else
        target->pv -= 20;    

    show(attacker);
    show(target);
}

void fight(Pokemon * p1, Pokemon * p2) 
{
    while ((p1->pv > 0) && (p2->pv > 0)) 
    {

        if (rand() % 2 == 0)
            attack(p1, p2);
        else
            attack(p2, p1);
    }

    if (p1->pv > 0)
        printf("\n%s a gagne !\n", p1->name);
    else
        printf("\n%s a gagne !\n", p2->name);
}

void destroy(Pokemon * p) 
{
    if (p != NULL) 
    {
        free(p->name);
        p->name = NULL;

        free(p);
    }
}