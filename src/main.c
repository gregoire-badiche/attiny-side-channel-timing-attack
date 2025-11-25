#define F_CPU 1000000UL
#define __AVR_ATtiny85__

#include <avr/io.h>
#include <string.h>
#include "serial.h"

// #define FLAG example_lowercase_no_accent
#include "secret.h"

char input[32];

int main(void)
{
    serial_init();
    
    for (;;)
    {
        print("mdp ?");

        recieve(input, 32);

        if (strcmp(input, FLAG) == 0)
        {
            print("Bien joué, tu peux valider avec CYBN{" FLAG "}");
        }
        else
        {
            print("Raté !");
        }
    }

    return 0;
}
