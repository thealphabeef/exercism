#include "grains.h"
#include <limits.h>

unsigned long long square(int index){
    if (index == 1){
        return 1;
    } else if (index == 0){
        return 0;
    } else {
        return (unsigned long long) pow(2, index - 1);
    }
}

unsigned long long total(){
    return ULLONG_MAX;
}