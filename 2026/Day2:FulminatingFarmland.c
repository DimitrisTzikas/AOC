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

int main() {
    char waypoints[] = "roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv";
    char destination = ' ';
    int waypoint = 0;
    int distance = 0;

    while (scanf("%c", &destination) != EOF) {
        if (destination == '\n') {
            printf("%d\n", distance);
        } else {
            travel(waypoints, &destination, &waypoint, &distance);
        }
    }

    return 0;
}
