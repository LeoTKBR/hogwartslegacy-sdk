#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CurveLinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x250
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoudiniAssetParameterRampCurveColor : public WSDK::UCurveLinearColor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x250

        // Functions.
    };


}
