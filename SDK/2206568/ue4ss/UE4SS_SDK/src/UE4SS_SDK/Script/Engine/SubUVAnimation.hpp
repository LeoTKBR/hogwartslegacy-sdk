#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EOpacitySourceMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESubUVBoundingVertexCount.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USubUVAnimation : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UTexture2D* SubUVTexture{}; // 0x28
        int32 SubImages_Horizontal{}; // 0x30
        int32 SubImages_Vertical{}; // 0x34
        TEnumAsByte<ESubUVBoundingVertexCount> BoundingMode{}; // 0x38
        TEnumAsByte<EOpacitySourceMode> OpacitySourceMode{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        float AlphaThreshold{}; // 0x3C
        uint8 padding_2[0x28]{}; // 0x40

        // Functions.
    };


}
