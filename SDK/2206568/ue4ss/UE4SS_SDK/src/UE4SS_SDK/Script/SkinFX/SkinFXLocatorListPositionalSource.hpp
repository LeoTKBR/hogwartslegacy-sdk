#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXLocatorListPositionalSourceType.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXBoneProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXSocketProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXUIParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXLocatorListPositionalSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkinFXLocatorListPositionalSource& operator=(const FSkinFXLocatorListPositionalSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXBoneProperty Bone{}; // 0x0
        FSkinFXSocketProperty Socket{}; // 0x8
        ESkinFXLocatorListPositionalSourceType Source{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FSkinFXUIParameters ExtraParameters{}; // 0x18

        // Functions.
    };


}
