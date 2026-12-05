#include <stdio.h>

int main() {
    // TODO find the size of the input
    int len = 141;
    char map[len][len];
    char temp;
    int counter = 0;

    for (int i = 0; i < len; i++) {
        for (int j = 0; j < len; j++) {
            scanf("%c", &temp);
            map[i][j] = temp;
        }
        scanf("%c", &temp);
    }

    for (int i = 0; i < len - 1; i++) {
        for (int j = 0; j < len - 1; j++) {
            if (map[i][j] == '#') {
                for (int z = j + 1; z < len; z++) {
                    if (i + z - j < len && map[i][z] == '#' && map[i + z - j][j] == '#' &&
                        map[i + z - j][z] == '#') {
                        counter++;
                    }
                }
            }
        }
    }

    printf("%d", counter);

    return 0;
}
