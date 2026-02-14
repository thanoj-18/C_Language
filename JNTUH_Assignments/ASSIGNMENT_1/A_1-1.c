/* This is a practice Session*/
#include <stdio.h>
/* Pre-processor directive */
#define STRMESSAGE "HELLO WORLD"

void output() {
    const char MSG[] = STRMESSAGE;
    puts(MSG);
    return;
}
int main(void) {
    output();
    return 0;
}
