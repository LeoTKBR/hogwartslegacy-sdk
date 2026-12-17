#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailMemberScale.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailMemberSpawnLerp.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailMemberSpin.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailMemberVelocity.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstancedTrailPlacement.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInstancedTrailMemberBehavior
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E0;
        }

        FInstancedTrailMemberBehavior& operator=(const FInstancedTrailMemberBehavior& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FInstancedTrailPlacement Placement{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x44
        FInstancedTrailMemberScale Scale{}; // 0x48
        FInstancedTrailMemberSpawnLerp SpawnLerp{}; // 0xE0
        bool bUseSpawnLerp{}; // 0x180
        uint8 padding_2[0x3]{}; // 0x181
        FInstancedTrailMemberSpin Spin{}; // 0x184
        bool bUseSpin{}; // 0x1B8
        uint8 padding_3[0x3]{}; // 0x1B9
        FInstancedTrailMemberVelocity Velocity{}; // 0x1BC
        bool bUseVelocity{}; // 0x1DC
        uint8 padding_4[0x3]{}; // 0x1DD

        // Functions.
    };


}
