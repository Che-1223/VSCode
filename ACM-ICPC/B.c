#include <stdio.h>
#include <stdbool.h>

int main() {

    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53};
    int num_primes = 16;
    
    bool has_factor[100] = {false};


    int queries[] = {2 * 3 * 5, 7 * 11, 13 * 7, 17 * 5, 19 * 5, 
                     23 * 3, 29 * 3, 31 * 3, 37 * 2, 41 * 2, 
                     43 * 2, 47 * 2, 53, 3, 1};


    for (int i = 0; i < 15; i++) { 
        int y = queries[i];
        if (y == 1) break; 

        printf("? %d\n", y);
        fflush(stdout); 
        
        long long g;
        scanf("%lld", &g);
        
        if (g > 1) {
            for (int j = 0; j < num_primes; j++) {
                if (y % primes[j] == 0 && g % primes[j] == 0) {
                    has_factor[primes[j]] = true;
                }
            }
        }
    }
    
    for (int i = 0; i < num_primes; i++) {
        if (!has_factor[primes[i]]) {
            printf("! %d\n", primes[i]);
            fflush(stdout);
            return 0;
        }
    }
    
    return 0;
}