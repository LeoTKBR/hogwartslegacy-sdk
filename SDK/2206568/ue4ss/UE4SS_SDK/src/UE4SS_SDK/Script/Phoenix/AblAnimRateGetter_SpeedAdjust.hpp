#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimRateGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimRateGetter_SpeedAdjust : public WSDK::UAblAnimRateGetter
    {
    public:
        // Properties.
        FVector2D AngleRange{}; // 0x28
        FVector2D AnimRateRange{}; // 0x30
        float StairsJogMultiplier{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
