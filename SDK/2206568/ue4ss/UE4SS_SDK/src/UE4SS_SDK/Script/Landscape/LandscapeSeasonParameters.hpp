#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeScalarParameterSeason.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeTextureSeason.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeVectorParameterSeason.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeSeasonParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLandscapeSeasonParameters& operator=(const FLandscapeSeasonParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FLandscapeTextureSeason> TextureParameters{}; // 0x0
        TArray<FLandscapeVectorParameterSeason> VectorParameters{}; // 0x10
        TArray<FLandscapeScalarParameterSeason> ScalarParameters{}; // 0x20

        // Functions.
    };


}
