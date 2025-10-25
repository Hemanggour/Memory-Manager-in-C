typedef struct MemoryBlock
{
    size_t size;
    void *memory;
    const char *fileName;
    unsigned int lineNumber;
    struct MemoryBlock *next;
} MemoryBlock;

typedef struct LeakInfo
{
    void *address;
    size_t size;
    const char *fileName;
    unsigned int lineNumber;
} LeakInfo;

MemoryBlock *MemoryBlockHead = NULL, *MemoryBlockTail = NULL;
