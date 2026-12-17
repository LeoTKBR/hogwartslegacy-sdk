#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomStrandsSize.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairStrandsParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FHairStrandsParameters& operator=(const FHairStrandsParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGroomStrandsSize StrandsSize{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float StrandsDensity{}; // 0x4
        float StrandsSmoothing{}; // 0x8
        float StrandsThickness{}; // 0xC
        FRuntimeFloatCurve ThicknessScale{}; // 0x10

        // Functions.
    };


}
