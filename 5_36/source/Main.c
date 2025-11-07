#include <stdlib.h>
#include <stdio.h>


void towersOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    towersOfHanoi(n - 1, source, destination, auxiliary);
    printf("Move disk %d from %c to %c\n", n, source, destination);
    towersOfHanoi(n - 1, auxiliary, source, destination);
}

int main(void) {
    int numberOfDisks = 4; 
    printf("Towers of Hanoi for %d disks:\n", numberOfDisks);
    towersOfHanoi(numberOfDisks, 'A', 'B', 'C');

    return 0;
}