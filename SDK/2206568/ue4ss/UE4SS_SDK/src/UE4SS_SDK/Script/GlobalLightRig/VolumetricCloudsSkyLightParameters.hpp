#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsSkyLightParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FVolumetricCloudsSkyLightParameters& operator=(const FVolumetricCloudsSkyLightParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float CloudOutput{}; // 0x0
        float CloudAlpha{}; // 0x4
        float Desaturate{}; // 0x8
        FLinearColor GroundColor{}; // 0xC

        // Functions.
    };


}
