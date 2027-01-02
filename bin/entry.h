#ifndef PL_ENTRY_H_832E345B
#define PL_ENTRY_H_832E345B

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "open-webui-2026-6ad7e307"
#define PL_VER "0.14.3"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
