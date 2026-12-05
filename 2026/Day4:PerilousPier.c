#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int main() {
    char input[20000];
    int len;

    int counter = 0;
    bool flag;
    char temp[20000];
    long total = 0;

    while (scanf("%49s", input) == 1) {
        printf("%c", temp[0]);
        counter = 0;
        len = strlen(input);

        for (int instr = 1; instr <= len; instr++) {
            flag = true;
            counter++;

            memcpy(temp, input, sizeof(input));

            for (int index = 0; index < instr; index++) {
                for (int window = 0; window < len && flag; window += instr) {
                    if (index + window >= len) {
                        break;
                    }
                    if (temp[window + index] != temp[index]) {
                        if (temp[index] == '?') {
                            temp[index] = temp[window + index];
                        } else if (temp[window + index] == '?') {
                            temp[window + index] = temp[index];
                        } else {
                            flag = false;
                            break;
                        }
                    }
                }
            }

            if (flag) {
                break;
            }
        }

        total += counter;
        printf("%d, %ld\n", counter, total);
    }

    return 0;
}
