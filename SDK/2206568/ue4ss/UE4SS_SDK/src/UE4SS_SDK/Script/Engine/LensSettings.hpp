#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LensBloomSettings.hpp>
#include <UE4SS_SDK/Script/Engine/LensImperfectionSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLensSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FLensSettings& operator=(const FLensSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLensBloomSettings Bloom{}; // 0x0
        FLensImperfectionSettings Imperfections{}; // 0xB8
        float ChromaticAberration{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC

        // Functions.
    };


}
