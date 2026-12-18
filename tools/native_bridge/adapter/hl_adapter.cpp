#include "hl_adapter.hpp"
#include <UE4SS_SDK/Script/Phoenix/Biped_Player.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <cstddef>
static_assert(sizeof(WSDK::FTransform)==48 && alignof(WSDK::FTransform)==16);
static_assert(sizeof(WSDK::FVector)==12 && alignof(WSDK::FVector)==4);
static_assert(offsetof(WSDK::FTransform,Rotation)==0);
static_assert(offsetof(WSDK::FTransform,Translation)==16);
static_assert(offsetof(WSDK::FTransform,Scale3D)==32);
// Separate host hierarchy gate; expected values are original generated comments.
// Never treat the movement/math checks alone as approval for player wrappers.
static_assert(sizeof(WSDK::AActor)==0x248, "AActor layout mismatch");
static_assert(sizeof(WSDK::APawn)==0x2A8, "APawn layout mismatch");
static_assert(sizeof(WSDK::ACharacter)==0x4E0, "ACharacter layout mismatch");
static_assert(sizeof(WSDK::ABase_Character)==0x1750, "ABase_Character layout mismatch");
static_assert(sizeof(WSDK::ABiped_Character)==0x1B70, "ABiped_Character layout mismatch");
static_assert(sizeof(WSDK::ABiped_Player)==0x3F60, "ABiped_Player layout mismatch");
namespace tk::hl {
uint32_t capture_player(WSDK::ABiped_Player& player,uint64_t sequence,TkSnapshotV1& out) noexcept {
    try {
        const auto t=player.GetTransform();
        const auto v=player.GetVelocity();
        TkSnapshotV1 value{TK_BRIDGE_VERSION,sizeof(TkSnapshotV1),sequence,
            {t.Translation.X,t.Translation.Y,t.Translation.Z},
            {t.Rotation.X,t.Rotation.Y,t.Rotation.Z,t.Rotation.W},
            {v.X,v.Y,v.Z},player.GetHealth(),player.GetFocus()};
        const auto status=tk_bridge_validate(&value,sizeof value);
        if(status==TK_BRIDGE_OK) out=value;
        return status;
    } catch (...) {return TK_BRIDGE_BAD_ARGUMENT;}
}
}
