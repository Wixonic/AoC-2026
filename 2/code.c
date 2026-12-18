#include <stdlib.h>
#include <stdio.h>

int main() {
	const int waypoint_count = 6;
	const char* waypoints = "roygbv";

	int distance = 0;

	FILE* file = fopen("./input.txt", "r");

	int list[6] = {0, 0, 0, 0, 0, 0};

	char next;
	while (fscanf(file, "%c", &next) != -1) {
		for (int i = 0; i < waypoint_count; ++i) {
			if (waypoints[i] == next) {
				list[i]++;
				break;
			}
		}
	}

	printf("%d %d %d %d %d %d\n", list[0], list[1], list[2], list[3], list[4], list[5]);

	int count_empty = 0;
	int current_waypoint = 0;
	while (count_empty < waypoint_count) {
		const int id = current_waypoint % waypoint_count;
		if (list[id] > 0) {
			printf("Processing: %d %c - ", list[id], waypoints[id]);
			while (list[id] > 0) {
				list[id]--;
				distance += waypoint_count - count_empty;
				count_empty = 0;
				current_waypoint += waypoint_count - count_empty;
			}
			printf("Distance: %d\n", distance);
		} else {
			count_empty++;
			current_waypoint += waypoint_count - 1;
		}			
	}

	printf("\nDistance: %d\n", distance);
}