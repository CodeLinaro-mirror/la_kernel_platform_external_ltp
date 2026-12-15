#ifndef LTP_ANDROID_FCNTL_H
#define LTP_ANDROID_FCNTL_H

/* Bionic's fcntl.h declares openat2 since API version 38. To allow
 * code to link against older Bionic versions which do not provide
 * openat2, we hide the declaration here.
 */
#define openat2 ltp_hidden_bionic_openat2
#include_next <fcntl.h>
#undef openat2

#endif /* LTP_ANDROID_FCNTL_H */
