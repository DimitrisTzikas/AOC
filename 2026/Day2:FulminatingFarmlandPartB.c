#include <stdio.h>
#include <string.h>

void travel(char waypoints[], char *destination, int *waypoint, int *distance) {
    do {
        *distance += 1;
        *waypoint += 1;
        if (*waypoint >= strlen(waypoints)) {
            *waypoint = 0;
        }
    } while (waypoints[*waypoint] != *destination);
}

void choose(char waypoints[], int counts[], int *waypoint, char *destination) {
    int back = 0;
    int color = 0;
    do {
        color = (*waypoint - back + 6) % 6;
        back += 1;
    } while (counts[color] == 0);
    counts[color] -= 1;
    *destination = waypoints[color];
}

int main() {
    char waypoints[] = "roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv";
    char destination = ' ';
    int counts[6] = {0};
    int stops = 0;
    int waypoint = 0;
    int distance = 0;
    char c = ' ';

    while (scanf("%c", &c) != EOF) {
        if (c == '\n') {
            while (stops > 0) {
                choose(waypoints, counts, &waypoint, &destination);
                travel(waypoints, &destination, &waypoint, &distance);
                stops -= 1;
            }
            printf("%d\n", distance);
        } else if (strchr("roygbv", c) != NULL) {
            counts[strchr(waypoints, c) - waypoints] += 1;
            stops += 1;
        }
    }

    return 0;
}
