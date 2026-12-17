#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiFX2_FootprintInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMultiFX2_FootprintInfo& operator=(const FMultiFX2_FootprintInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        FVector DecalRandomSizeMin{}; // 0x8
        FVector DecalRandomSizeMax{}; // 0x14
        bool DirectionalDecal{}; // 0x20
        bool FlipLeftFoot{}; // 0x21
        uint8 padding_1[0x2]{}; // 0x22
        int32 DecalFrameCount{}; // 0x24
        float FadeInDelay{}; // 0x28
        float FadeInTime{}; // 0x2C
        float LifeSpan{}; // 0x30
        float FadeTime{}; // 0x34
        bool bRenderAfterWeather{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
