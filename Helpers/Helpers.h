#include <gmp.h>
#include <stdint.h>
#include <stdbool.h>

void cc_gcd(mpz_t result, mpz_t N, mpz_t a);
void cc_powmod(mpz_t result, mpz_t base, mpz_t exponent, mpz_t modulo);
uint64_t phiX(mpz_t X);
bool MillerRabin(mpz_t X);