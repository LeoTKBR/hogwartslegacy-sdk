#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionTextureSample.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionParticleSubUV : public WSDK::UMaterialExpressionTextureSample
    {
    public:
        // Properties.
        uint8 bBlend : 1{}; // 0x60 (0x1)
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
