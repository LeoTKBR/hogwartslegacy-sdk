#include "tk_bridge.h"
#include <cmath>
#include <cstddef>
#include <type_traits>
static_assert(std::is_standard_layout_v<TkSnapshotV1>);
static_assert(std::is_trivially_copyable_v<TkSnapshotV1>);
static_assert(sizeof(TkSnapshotV1)==64 && alignof(TkSnapshotV1)==8);
static_assert(offsetof(TkSnapshotV1,sequence)==8);
static_assert(offsetof(TkSnapshotV1,position)==16);
static_assert(offsetof(TkSnapshotV1,rotation_xyzw)==28);
static_assert(offsetof(TkSnapshotV1,velocity)==44);
static_assert(offsetof(TkSnapshotV1,health)==56);
static_assert(offsetof(TkSnapshotV1,focus)==60);
uint32_t tk_bridge_version(void) { return TK_BRIDGE_VERSION; }
uint32_t tk_bridge_snapshot_size(void) { return sizeof(TkSnapshotV1); }
uint32_t tk_bridge_validate(const TkSnapshotV1* s,uint32_t size) {
    if (!s || size!=sizeof(TkSnapshotV1)) return TK_BRIDGE_BAD_ARGUMENT;
    if (s->version!=TK_BRIDGE_VERSION || s->byte_size!=size) return TK_BRIDGE_BAD_VERSION;
    for (float v:s->position) if (!std::isfinite(v)) return TK_BRIDGE_BAD_VALUE;
    for (float v:s->velocity) if (!std::isfinite(v)) return TK_BRIDGE_BAD_VALUE;
    double norm=0;
    for (float q:s->rotation_xyzw) {
        if (!std::isfinite(q)) return TK_BRIDGE_BAD_VALUE;
        norm+=double(q)*q;
    }
    if (std::abs(norm-1.0)>0.01 || !std::isfinite(s->health) || s->health<0 ||
        !std::isfinite(s->focus)) return TK_BRIDGE_BAD_VALUE;
    return TK_BRIDGE_OK;
}
uint32_t tk_bridge_test_fixture(TkSnapshotV1* out,uint32_t size) {
    if (!out || size!=sizeof(TkSnapshotV1)) return TK_BRIDGE_BAD_ARGUMENT;
    *out=TkSnapshotV1{TK_BRIDGE_VERSION,sizeof(TkSnapshotV1),42,
                     {1,2,3},{0,0,0,1},{4,5,6},100,25};
    return TK_BRIDGE_OK;
}
