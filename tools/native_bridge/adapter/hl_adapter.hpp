#pragma once
#include "tk_bridge.h"
namespace WSDK { class ABiped_Player; }
namespace tk::hl {
// Experimental. Caller MUST supply a live, type-checked, possessed local player
// on the game thread, with matching compiled/runtime ABI. No pointer retention.
// On failure, out is unchanged. Native faults are not caught by C++ exceptions.
uint32_t capture_player(WSDK::ABiped_Player& player,uint64_t sequence,TkSnapshotV1& out) noexcept;
}
