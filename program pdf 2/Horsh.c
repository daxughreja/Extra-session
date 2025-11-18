#include <stdio.h>

int main() {

    int totalHorses;
    int horsesPerRace;
    printf("Enter Total Hourses :");
    scanf("%d",&totalHorses);

    printf("Enter horsesPerRace :");
    scanf("%d",&horsesPerRace);

    int groupRaces = totalHorses / horsesPerRace;

    int winnerRace = 1;
    int finalRace = 1;

    int totalRaces = groupRaces + winnerRace + finalRace;

    printf("Total horses = %d\n", totalHorses);
    printf("Maximum horses per race = %d\n\n", horsesPerRace);

    printf("Races required:\n");
    printf("1) 5 races for 5 groups of 5 horses\n");
    printf("2) 1 race among the 5 winners\n");
    printf("3) 1 final qualifying race\n\n");

    printf("Minimum races needed to find fastest 3 horses = %d\n", totalRaces);

}
