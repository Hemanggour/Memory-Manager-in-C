#ifndef MEMORY_MANAGER_H
#define MEMORY_MANAGER_H

#include <stdlib.h>

#include "global.h"
#include "memoryManager.c"


#define malloc(size)       MMalloc((size), __FILE__, __LINE__)
#define calloc(num, size)   MCalloc((num), (size), __FILE__, __LINE__)
#define realloc(ptr, size)  MRealloc((ptr), (size), __FILE__, __LINE__)

#define free(ptr) MFree(ptr)


MemoryBlock *getMemoryBlock(void);
LeakInfo *MGetLeaks(size_t *);
int MFreeAll(void);
int MFree(void *);
void *MMalloc(size_t, const char *, unsigned int);
void *MCalloc(size_t, size_t, const char *, unsigned int);
void *MRealloc(void *, size_t, const char *, unsigned int);
void MFreeLeakInfo(LeakInfo *);

#endif
