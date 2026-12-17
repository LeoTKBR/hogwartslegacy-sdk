#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CameraShakeBase.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    class RC_UE4SS_SDK_API UBP_LedgeLand_CamShake_New_C : public WSDK::UCameraShakeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA8

        // Functions.
    };


}
