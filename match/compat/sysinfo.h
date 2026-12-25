#ifndef COMPAT_SYSINFO_H
#define COMPAT_SYSINFO_H

// libsysinfo has no header in the sysroot; these are the calls used here.
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

struct system_config;

int sysinfo_init(struct system_config **config);
void sysinfo_finish(struct system_config *config);
int sysinfo_get_value(struct system_config *config, const char *key, uint8_t **data,
                      unsigned long *size);

#ifdef __cplusplus
}
#endif

#endif
