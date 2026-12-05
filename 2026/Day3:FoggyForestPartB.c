#include <stdio.h>

// TODO i should save only the trees
int main() {
    int len = 141;
    char map[len][len];
    char temp;
    long straight = 0;
    long rotated = 0;

    for (int i = 0; i < len; i++) {
        for (int j = 0; j < len; j++) {
            scanf("%c", &temp);
            map[i][j] = temp;
        }
        scanf("%c", &temp);
    }

    for (int y1 = 0; y1 < len; y1++) {
        for (int x1 = 0; x1 < len; x1++) {
            if (map[y1][x1] == '#') {
                for (int x2 = x1 + 1; x2 < len; x2++) {
                    if (y1 + x2 - x1 < len && map[y1][x2] == '#' && map[y1 + x2 - x1][x1] == '#' &&
                        map[y1 + x2 - x1][x2] == '#') {
                        straight++;
                    }
                }
                // TODO I can to better but it works
                for (int y2 = y1 + 1; y2 < len; y2++) {
                    for (int x2 = 0; x2 < len; x2++) {
                        if (map[y2][x2] != '#' || x1 == x2) {
                            continue;
                        }

                        int dx = x2 - x1;
                        int dy = y2 - y1;

                        int x3 = x1 - dy, y3 = y1 + dx;
                        int x4 = x2 - dy, y4 = y2 + dx;
                        if (x3 >= 0 && y3 >= 0 && x4 >= 0 && y4 >= 0 && x3 < len && y3 < len &&
                            x4 < len && y4 < len && map[y3][x3] == '#' && map[y4][x4] == '#') {
                            rotated++;
                        }

                        x3 = x1 + dy, y3 = y1 - dx;
                        x4 = x2 + dy, y4 = y2 - dx;
                        if (x3 >= 0 && y3 >= 0 && x4 >= 0 && y4 >= 0 && x3 < len && y3 < len &&
                            x4 < len && y4 < len && map[y3][x3] == '#' && map[y4][x4] == '#') {
                            rotated++;
                        }
                    }
                }
            }
        }
    }

    printf("%ld\n", straight + (rotated / 4));

    return 0;
}
