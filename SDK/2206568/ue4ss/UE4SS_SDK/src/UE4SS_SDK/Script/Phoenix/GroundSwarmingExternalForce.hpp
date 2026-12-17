#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingExternalForceType.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingFocus.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGroundSwarmingExternalForce
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FGroundSwarmingExternalForce& operator=(const FGroundSwarmingExternalForce& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGroundSwarmingExternalForceType Type{}; // 0x0
        uint8 padding_1[0xF]{}; // 0x1
        FGroundSwarmingFocus Origin{}; // 0x10
        float InnerForce{}; // 0xB0
        float InnerRadius{}; // 0xB4
        float OuterForce{}; // 0xB8
        float OuterRadius{}; // 0xBC
        float CurlNoiseXYScaling{}; // 0xC0
        float CurlNoiseEpsilon{}; // 0xC4
        bool bOuterForceUnbounded{}; // 0xC8
        bool bUseXYDistance{}; // 0xC9
        bool bSurfaceOnly{}; // 0xCA
        bool bEnabled{}; // 0xCB
        uint8 padding_2[0x4]{}; // 0xCC

        // Functions.
    };


}
