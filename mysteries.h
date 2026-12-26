#ifndef MYSTERIES_H
#define MYSTERIES_H
#define MYSTERIES_LEN 5

const char *get_day_of_week(int day_of_week);
const struct mysteries *get_mystery(int day_of_week);
struct mysteries {
  const char *name;
  const char *mysteries[MYSTERIES_LEN];
};

#endif