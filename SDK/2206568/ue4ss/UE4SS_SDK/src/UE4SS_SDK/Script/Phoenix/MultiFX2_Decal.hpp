#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDecalOrientation.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x68
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Decal : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        bool bAttached{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        UMaterialInterface* Material{}; // 0x70
        FVector size{}; // 0x78
        float FadeInDelay{}; // 0x84
        float FadeInTime{}; // 0x88
        float LifeSpan{}; // 0x8C
        float FadeTime{}; // 0x90
        EDecalOrientation DecalOrientation{}; // 0x94
        uint8 padding_2[0x3]{}; // 0x95
        FVector DecalLocalOffset{}; // 0x98
        uint8 padding_3[0x4]{}; // 0xA4

        // Functions.
    };


}
