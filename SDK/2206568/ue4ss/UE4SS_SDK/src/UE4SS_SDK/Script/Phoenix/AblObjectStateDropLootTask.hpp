#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblObjectStateDropLootTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bSpawnOnFloor{}; // 0x70
        bool bApplyImpulse{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FVector ImpulseDirection{}; // 0x74
        float ImpulseDirectionRandAngle{}; // 0x80
        float MinImpulse{}; // 0x84
        float MaxImpulse{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
