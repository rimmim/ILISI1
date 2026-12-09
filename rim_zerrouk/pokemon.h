#ifndef POKEMON_H
#define POKEMON_H

typedef struct Pokemon 
{
    char * name;
    int pv;
    void (*show)(struct Pokemon *);
    void (*attack)(struct Pokemon *, struct Pokemon *);
} Pokemon;

void init(Pokemon * p, char * name);

Pokemon * create(char * name);

void show(Pokemon * p);

void attack(Pokemon * attacker, Pokemon * target);

void fight(Pokemon * p1, Pokemon * p2);

void destroy(Pokemon * p);

#endif