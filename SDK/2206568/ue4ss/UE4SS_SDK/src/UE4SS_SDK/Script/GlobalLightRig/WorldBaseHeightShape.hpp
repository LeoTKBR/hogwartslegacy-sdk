#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/WorldBaseHeightBase.hpp>

namespace WSDK
{
    // Super Size: 0x298
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldBaseHeightShape : public WSDK::AWorldBaseHeightBase
    {
    public:
        // Properties.
        float BlendRadiusPercentage{}; // 0x298
        uint8 padding_1[0x4]{}; // 0x29C

        // Functions.
    };


}
