#include "audio.h"
#include "mysteries.h"
#include "prayers.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(int argc, char *argv[]) {

  if (argc == 2 && strcmp(argv[1], "--sound") == 0) {

    init_audio();

  } else if (argc != 1) {
    fprintf(stderr, "Usage: %s [--sound]\n", argv[0]);

    return EXIT_FAILURE;
  }

  time_t now = time(NULL);
  if (now == (time_t)-1) {
    fprintf(stderr,"Could not get time\n");
    exit(EXIT_FAILURE);
  }

  struct tm *day_of_week = localtime(&now);
  if (day_of_week == NULL) {
    fprintf(stderr, "Could not get localtime\n");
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

  end_audio();

  return 0;
}
