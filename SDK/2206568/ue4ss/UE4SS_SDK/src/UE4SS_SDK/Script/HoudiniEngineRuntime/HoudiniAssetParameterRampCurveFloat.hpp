#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CurveFloat.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoudiniAssetParameterRampCurveFloat : public WSDK::UCurveFloat
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB8

        // Functions.
    };


}
