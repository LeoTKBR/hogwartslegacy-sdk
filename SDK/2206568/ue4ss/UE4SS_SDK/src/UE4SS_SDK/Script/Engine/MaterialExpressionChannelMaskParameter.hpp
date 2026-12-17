#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EChannelMaskParameterColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionVectorParameter.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionChannelMaskParameter : public WSDK::UMaterialExpressionVectorParameter
    {
    public:
        // Properties.
        TEnumAsByte<EChannelMaskParameterColor::Type> MaskChannel{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
