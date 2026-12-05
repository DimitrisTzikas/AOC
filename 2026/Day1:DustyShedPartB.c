#include <limits.h>
#include <stdio.h>

#define NUMBER_CEILING 1000

int main() {
    int repeated[NUMBER_CEILING] = {0};
    int mcRepeated[3] = {INT_MAX};
    int mcNumber[3] = {0};
    int number = 0;

    while (scanf("%d\n", &number) != EOF) {
        repeated[number] += 1;
    }

    for (int i = 0; i < NUMBER_CEILING; i++) {
        if (repeated[i] <= 0) {
            continue;
        }

        if (repeated[i] < mcRepeated[0]) {
            mcRepeated[2] = mcRepeated[1];
            mcNumber[2] = mcNumber[1];
            mcRepeated[1] = mcRepeated[0];
            mcNumber[1] = mcNumber[0];
            mcRepeated[0] = repeated[i];
            mcNumber[0] = i;
        } else if (repeated[i] < mcRepeated[1]) {
            mcRepeated[2] = mcRepeated[1];
            mcNumber[2] = mcNumber[1];
            mcRepeated[1] = repeated[i];
            mcNumber[1] = i;
        } else if (repeated[i] < mcRepeated[2]) {
            mcRepeated[2] = repeated[i];
            mcNumber[2] = i;
        }
    }

    printf("%ld\n", mcNumber[0] * mcNumber[1] * mcNumber[2]);

    return 0;
}
