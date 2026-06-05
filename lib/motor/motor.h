#ifndef motor_H 
#define motor_H 

#include "stm32f103xb.h"
#include "ctype.h"
#include "stdbool.h"

typedef struct {
GPIO_TypeDef* puerto; 
int pn[4]; //4 tipos de pasos
int pasos;
} motor_t;


void normal_init(motor_t*);
void normal(motor_t* );
void completo_init(motor_t*);
void completo(motor_t* );
void medio_init(motor_t*);
void medio(motor_t* );


#endif