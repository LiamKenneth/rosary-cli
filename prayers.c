#include "prayers.h"
#include "audio.h"
#include <stdio.h>
#include <stdlib.h>

static const struct prayer prayers[] = {
    [SIGN_OF_CROSS] = {.name = "The Sign of the Cross\n",
                       .prayer = "In the name of the Father, and of the Son,\n"
                                 "and of the Holy Spirit. Amen.\n"},

    [APOSTLES_CREED] = {.name = "The Apostles’ Creed\n",
                        .prayer =
                            "I believe in God, the Father almighty,\n"
                            "Creator of heaven and earth, and in Jesus\n"
                            "Christ, his only Son, our Lord,\n\n"
                            "who was conceived by the Holy Spirit, born of\n"
                            "the Virgin Mary, suffered under Pontius\n"
                            "Pilate, was crucified, died, and was buried;\n\n"
                            "he descended into hell; on the third day he\n"
                            "rose again from the dead; he ascended into\n"
                            "heaven, and is seated at the right hand of\n"
                            "God, the Father almighty; from there he will\n"
                            "come to judge the living and the dead.\n\n"
                            "I believe in the Holy Spirit, the holy Catholic\n"
                            "Church, the communion of saints, the\n"
                            "forgiveness of sins, the resurrection of the\n"
                            "body, and life everlasting. Amen.\n"},

    [OUR_FATHER] = {.name = "The Lord's Prayer\n",
                    .prayer = "Our Father, who art in heaven,\n"
                              "hallowed be thy name.\n"
                              "Thy kingdom come; thy will be done\n"
                              "on earth as it is in heaven.\n\n"
                              "Give us this day our daily bread;\n"
                              "and forgive us our trespasses,\n"
                              "as we forgive those who trespass against us;\n\n"
                              "and lead us not into temptation,\n"
                              "but deliver us from evil. Amen.\n"},

    [HAIL_MARY] = {.name = "Hail Mary\n",
                   .prayer = "Hail, Mary, full of grace, the Lord is with\n"
                             "thee; blessed art thou among women, and\n"
                             "blessed is the fruit of thy womb, Jesus.\n\n"
                             "Holy Mary, Mother of God, pray for us sinners,\n"
                             "now and at the hour of our death. Amen.\n"},

    [GLORY_BE] = {.name = "Glory Be\n",
                  .prayer = "Glory be to the Father, and to the Son, and\n"
                            "to the Holy Spirit. As it was in the\n"
                            "beginning, is now, and ever shall be, world\n"
                            "without end. Amen.\n"},

    [FATIMA_PRAYER] = {.name = "Fatima Prayer\n",
                       .prayer = "O my Jesus, forgive us our sins. Save us\n"
                                 "from the fires of hell. Lead all souls to\n"
                                 "Heaven, especially those in most need of\n"
                                 "Thy mercy.\n"},
    [HAIL_HOLY_QUEEN] = {.name = "Hail, holy Queen\n",
                         .prayer =
                             "Hail, holy Queen, Mother of mercy; our\n"
                             "life, our sweetness, and our hope. To thee\n"
                             "do we cry, poor banished children of Eve.\n"
                             "To thee do we send up our sighs, mourning\n"
                             "and weeping in this valley of tears. Turn,\n"
                             "then, most gracious advocate, thine eyes of\n"
                             "mercy toward us, and after this, our exile,\n"
                             "show unto us the blessed fruit of thy womb,\n"
                             "Jesus. O clement, O loving, O sweet Virgin\n"
                             "Mary.\n"
                             "V. Pray for us, O holy Mother of God,\n"
                             "R. that we may be made worthy of the\n"
                             "promises of Christ.\n"
                             "Amen.\n"},
    [ROSARY_PRAYER] = {.name = "The Rosary Prayer\n",
                       .prayer =
                           "O God, whose only-begotten Son by His\n"
                           "life, death, and resurrection, has purchased\n"
                           "for us the rewards of eternal life; grant, we\n"
                           "beseech Thee, that by meditating upon these\n"
                           "mysteries of the Most Holy Rosary of the\n"
                           "Blessed Virgin Mary, we may both imitate\n"
                           "what they contain and obtain what they\n"
                           "promise, through the same Christ our Lord.\n"
                           "Amen.\n"}

};

static void track_prayer_count(int bead_count, int completed_count) {
  for (int i = 1; i <= bead_count; i++) {
    i <= completed_count ? printf(GOLD BEAD_FILLED RESET) : printf(BEAD_EMPTY);
  }
  printf(" ");
}

static void wait_for_enter(void) {
  int c;
  printf(DIM "Press Enter to continue..." RESET);
  fflush(stdout);
  while ((c = getchar()) != '\n') {
    if (c == EOF) {
      exit(EXIT_SUCCESS);
    }
  }
}

static void hail_mary(int bead_count) {
  display_prayer(HAIL_MARY);
  for (int i = 1; i <= bead_count; i++) {

    wait_for_enter();
    track_prayer_count(bead_count, i);
    play_bell();
  }
}

void display_rosary_intro(const char *day, const struct mysteries *mystery) {
  printf(GOLD BOLD "\n✝ " RESET BOLD "Pray the Rosary" GOLD " ✝\n" RESET);
  printf("\n%s - The %s Mysteries\n", day, mystery->name);
  printf("────────────────────────────────────────\n");

  for (int i = 0; i < MYSTERIES_LEN; i++) {
    printf("%d. %s\n", i + 1, mystery->mysteries[i]);
  }
  printf("────────────────────────────────────────\n");
}

void display_prayer(enum prayer_id prayer_id) {

  struct prayer prayer = prayers[prayer_id];
  printf(BOLD "\n%s" RESET "\n%s\n", prayer.name, prayer.prayer);

  if (prayer_id != HAIL_MARY) {
    wait_for_enter();
  }
}

void rosary_bead_introduction() {

  display_prayer(SIGN_OF_CROSS);
  display_prayer(APOSTLES_CREED);
  display_prayer(OUR_FATHER);

  hail_mary(3);

  display_prayer(GLORY_BE);
  display_prayer(FATIMA_PRAYER);
}

void rosary_bead_decade(int decade, const struct mysteries *mystery) {
  printf(GOLD BOLD "\nAnnounce %s\n" RESET, mystery->mysteries[decade - 1]);

  display_prayer(OUR_FATHER);

  hail_mary(10);

  display_prayer(GLORY_BE);
  display_prayer(FATIMA_PRAYER);
}
