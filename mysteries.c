#include "mysteries.h"
#include <stdio.h>

static const char *days[] = {"Sunday",   "Monday", "Tuesday", "Wednesday",
                             "Thursday", "Friday", "Saturday"};

enum mysteries_id {
  GLORIOUS,
  JOYFUL,
  SORROWFUL,
  LUMINOUS,
};

static const struct mysteries mysteries_list[] = {
    [GLORIOUS] = {.name = "Glorious",
                  .mysteries = {"The Resurrection", "The Ascension",
                                "The Descent of the Holy Spirit",
                                "The Assumption of Mary",
                                "The Coronation of Mary"}},
    [JOYFUL] = {.name = "Joyful",
                .mysteries = {"The Annunciation", "The Visitation",
                              "The Nativity", "The Presentation in the Temple",
                              "The Finding of Jesus in the Temple"}},
    [SORROWFUL] = {.name = "Sorrowful",
                   .mysteries = {"The Agony in the Garden",
                                 "The Scourging at the Pillar",
                                 "The Crowning with Thorns",
                                 "The Carrying of the Cross",
                                 "The Crucifixion"}},
    [LUMINOUS] = {.name = "Luminous",
                  .mysteries = {"The Baptism of Jesus in the Jordan",
                                "The Wedding at Cana",
                                "The Proclamation of the Kingdom of God",
                                "The Transfiguration",
                                "The Institution of the Eucharist"}},
};

const char *get_day_of_week(int day_of_week) {

  if (day_of_week < 0 || day_of_week > 6) {
    printf("Days of week exceeded days of week.\n");
    return days[0];
  }

  return days[day_of_week];
}

const struct mysteries *get_mystery(int day_of_week) {

  int mystery;

  switch (day_of_week) {
  case 0:
  case 3:
    mystery = GLORIOUS;
    break;
  case 1:
  case 6:
    mystery = JOYFUL;
    break;
  case 2:
  case 5:
    mystery = SORROWFUL;
    break;
  case 4:
    mystery = LUMINOUS;
    break;
  default:
    mystery = GLORIOUS;
    break;
  }

  return &mysteries_list[mystery];
}