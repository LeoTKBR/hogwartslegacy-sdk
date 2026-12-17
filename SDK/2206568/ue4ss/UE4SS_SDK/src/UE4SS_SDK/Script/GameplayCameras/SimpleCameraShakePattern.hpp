#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CameraShakePattern.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API USimpleCameraShakePattern : public WSDK::UCameraShakePattern
    {
    public:
        // Properties.
        float Duration{}; // 0x28
        float BlendInTime{}; // 0x2C
        float BlendOutTime{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
