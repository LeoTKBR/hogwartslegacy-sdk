#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingDirectionalLightDirection.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGlobalLightingDirectionalLightState : public WSDK::FGlobalLightingDirectionalLightDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FGlobalLightingDirectionalLightState& operator=(const FGlobalLightingDirectionalLightState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightParameters Parameters{}; // 0x28
        uint8 padding_1[0xC]{}; // 0x104

        // Functions.
    };


}
