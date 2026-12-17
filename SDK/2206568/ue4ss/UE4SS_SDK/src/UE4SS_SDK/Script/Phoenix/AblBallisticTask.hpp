#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBallisticTaskDestinationSource.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBallisticTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EBallisticTaskDestinationSource DestSource{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FVector Destination{}; // 0x74
        float OverrideGravity{}; // 0x80
        float ArcParamMin{}; // 0x84
        float ArcParamMax{}; // 0x88
        float TimeMult{}; // 0x8C
        FVector TargetOffset{}; // 0x90
        float Distance{}; // 0x9C
        float MaxDistance{}; // 0xA0
        bool bIgnoreNonStatic{}; // 0xA4
        bool bCollateralDamage{}; // 0xA5
        uint8 padding_2[0x2]{}; // 0xA6

        // Functions.
    };


}
