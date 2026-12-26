#ifndef PRAYERS_H
#define PRAYERS_H
#include "mysteries.h"

#define BOLD "\033[1m"
#define GOLD "\033[38;5;220m"
#define DIM "\033[2m"
#define RESET "\033[0m"
#define BEAD_FILLED "●"
#define BEAD_EMPTY "○"

enum prayer_id {
  SIGN_OF_CROSS,
  APOSTLES_CREED,
  OUR_FATHER,
  HAIL_MARY,
  GLORY_BE,
  FATIMA_PRAYER,
  HAIL_HOLY_QUEEN,
  ROSARY_PRAYER
};

struct prayer {
  const char *name;
  const char *prayer;
};

void display_prayer(enum prayer_id prayer_id);
void rosary_bead_introduction(void);
void rosary_bead_decade(int decade, const struct mysteries *mystery);
void display_rosary_intro(const char *day, const struct mysteries *mystery);

#endif