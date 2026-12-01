/*
 * Wrapper around Bionic's <sys/personality.h>.
 *
 * Linux 7.3 removed PER_HPUX from <linux/personality.h>, which personality01
 * still uses. Define it here after #include_next if it's not already defined
 * so this builds with both pre-7.3 and 7.3+ headers.
 */

#ifndef LTP_ANDROID_PERSONALITY_H
#define LTP_ANDROID_PERSONALITY_H

#include_next <sys/personality.h>

// On pre-7.3 headers, PER_HPUX is defined, so this check must come after
// including the kernel header.
#ifndef PER_HPUX
#define PER_HPUX 0x0010
#endif

#endif /* LTP_ANDROID_PERSONALITY_H */
