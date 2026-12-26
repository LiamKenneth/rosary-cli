#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mysteries.h"
#include "prayers.h"

int main(void) {

  time_t now = time(NULL);
  if (now == (time_t)-1) {
    printf("Could not get time\n");
    exit(EXIT_FAILURE);
  }

  struct tm *day_of_week = localtime(&now);
  if (day_of_week == NULL) {
    printf("Could not get localtime\n");
    exit(EXIT_FAILURE);
  }

  const char *day = get_day_of_week(day_of_week->tm_wday);
  const struct mysteries *mystery = get_mystery(day_of_week->tm_wday);


  display_rosary_intro(day, mystery);

  rosary_bead_introduction();

  for (int i = 1; i <= MYSTERIES_LEN; i++) {
    rosary_bead_decade(i, mystery);
  }

  display_prayer(HAIL_HOLY_QUEEN);
  display_prayer(ROSARY_PRAYER);
  display_prayer(SIGN_OF_CROSS);

  return 0;
}



