#ifndef NFSU1_FMV_VIDEO_H
#define NFSU1_FMV_VIDEO_H
#include <stdint.h>
/* BGRA pixels of a frame of the AV1 movie at data_offset in movie, valid until the
 * next call (a start from another thread may overwrite them, never free them).
 * NULL when there is nothing to show yet. */
const void *nfsu1_fmv_video_frame(int movie, uint64_t data_offset, uint32_t width, uint32_t height,
                                  uint32_t frame, int restart);
/* Starts decoding frame 0 now, when the game opens the movie, so its first draw
 * (restart) finds it ready instead of waiting for dav1d. Never blocks; 0 when it did
 * not start (busy, another frame size, failure): the first draw starts it then. */
int nfsu1_fmv_video_start(int movie, uint64_t data_offset, uint32_t width, uint32_t height);
void nfsu1_fmv_video_stop(void);
#endif
