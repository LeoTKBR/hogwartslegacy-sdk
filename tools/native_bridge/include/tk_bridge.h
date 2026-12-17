#ifndef TK_BRIDGE_H
#define TK_BRIDGE_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

/* Copied values only. This is NOT an Unreal memory layout or a wire format. */
#define TK_BRIDGE_VERSION 1u
#define TK_BRIDGE_OK 0u
#define TK_BRIDGE_BAD_ARGUMENT 1u
#define TK_BRIDGE_BAD_VERSION 2u
#define TK_BRIDGE_BAD_VALUE 3u

typedef struct TkSnapshotV1 {
    uint32_t version;
    uint32_t byte_size;
    uint64_t sequence;
    float position[3];
    float rotation_xyzw[4];
    float velocity[3];
    float health;
    float focus;
} TkSnapshotV1;

uint32_t tk_bridge_version(void);
uint32_t tk_bridge_snapshot_size(void);
/* Caller owns one properly aligned readable/writable struct. No engine pointers.
 * Validation never stores the address or modifies its contents. */
uint32_t tk_bridge_validate(const TkSnapshotV1* snapshot, uint32_t supplied_size);
/* Offline test fixture ONLY; not game data. */
uint32_t tk_bridge_test_fixture(TkSnapshotV1* out, uint32_t supplied_size);

#ifdef __cplusplus
}
#endif
#endif
