#include "audio.h"
#include <stdbool.h>
#include <stdio.h>

#define MINIAUDIO_IMPLEMENTATION
#include "vendor/miniaudio.h"

static ma_result result;
static ma_engine engine;
static bool audio_ready = false;

void init_audio(void) {

  if (audio_ready) {
    return;
  }

  result = ma_engine_init(NULL, &engine);
  if (result != MA_SUCCESS) {
    fprintf(stderr, "Failed to initalize the engine..");
    return;
  }

  audio_ready = true;
}
void play_bell(void) {

  if (!audio_ready) {
    return;
  }

  ma_engine_play_sound(&engine, "assets/bell.mp3", NULL);
}

void end_audio(void) {
  if (!audio_ready) {
    return;
  }

  ma_engine_uninit(&engine);
  audio_ready = false;
}
