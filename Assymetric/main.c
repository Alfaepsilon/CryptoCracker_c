#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <gmp.h>
#include "RSA.h"

int main(){
    mpz_t X;
    mpz_init(X);
    char* Xs = "1000000";
    mpz_set_str(X, Xs, 10);
    bool is_prime = MillerRabin(X);
    printf("%d", is_prime);
    mpz_clear(X);
    return 0;
}