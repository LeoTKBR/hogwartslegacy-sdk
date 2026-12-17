#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UGlobalLightingDefaults;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightingMasterCreateTransient
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGlobalLightingMasterCreateTransient& operator=(const FGlobalLightingMasterCreateTransient& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UGlobalLightingDefaults* DefaultsOverride{}; // 0x0
        int32 UseExternalLightingComponents{}; // 0x8
        int32 ControlLightingComponents{}; // 0xC
        int32 HideExtraLightingComponents{}; // 0x10
        int32 ControlFeatures{}; // 0x14
        bool bWantClouds{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        float CloudsRelativeHeightMeters{}; // 0x1C
        bool bSetCloudsRelativeHeightMeters{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21

        // Functions.
    };


}
