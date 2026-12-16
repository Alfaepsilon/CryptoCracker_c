#include <gmp.h>
#include <stdint.h>
#include <stdbool.h>

void extended_euclidean(mpz_t* result, mpz_t a, mpz_t b, bool inverse){
    mpz_t u, x, g, y, t, q, s, v;
    mpz_inits(u, x, g, y, t, q, s, v, (mpz_ptr)NULL);
    mpz_set_ui(u, 1);
    mpz_set_ui(x, 0);
    mpz_set(g, a);
    if (mpz_cmp_ui(b, 0) == 0) {
        mpz_clears(u, x, g, y, t, q, s, v, (mpz_ptr)NULL);
        return g;
    }
    mpz_set(y, b);
    while (mpz_cmp_ui(y, 0) > 0) {
        mpz_mod(t, g, y);
        mpz_fdiv_q(q, g, y);
        mpz_mul(s, q, x);
        mpz_sub(s, u, s);
        mpz_set(u, x);
        mpz_set(g, y);
        mpz_set(x, s);
        mpz_set(y, t);
    }
    mpz_submul(v, a, u);
    mpz_fdiv_q(v, v, b);
    while (mpz_cmp_ui(u, 0) < 0) {
        mpz_add(u, u, b);
        mpz_submul(v, v, a);
        mpz_fdiv_q(v, v, g);
    }
    if(inverse){
        mpz_set(result, u);
        mpz_clears(x, g, y, t, q, s, v, u, (mpz_ptr)NULL);
    }
    mpz_set(result[0], g);
    mpz_set(result[1], u);
    mpz_set(result[2], v);
    mpz_clears(u, x, g, y, t, q, s, v, (mpz_ptr)NULL);
}

// def exeucalgo(a, b, inverse):
// 	u = 1
// 	x = 0
// 	g = a
// 	if (b == 0):
// 		return [g, u, 0]
// 	y = b
// 	while (y > 0):
// 		t = g % y
// 		q = g // y
// 		s = u - (q * x)
// 		u = x
// 		g = y
// 		x = s
// 		y = t
// 	v = (g - a * u) // b
// 	while (u < 0):
// 		u = u + b//g
// 		v = v - a//g
// 	if(inverse == 1):
// 		return u
// 	return [g, u, v]