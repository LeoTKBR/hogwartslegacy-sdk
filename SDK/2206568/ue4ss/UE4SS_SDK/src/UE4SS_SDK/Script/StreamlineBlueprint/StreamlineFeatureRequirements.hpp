#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureRequirementsFlags.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureSupport.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/StreamlineVersion.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStreamlineFeatureRequirements
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FStreamlineFeatureRequirements& operator=(const FStreamlineFeatureRequirements& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EStreamlineFeatureSupport Support{}; // 0x0
        EStreamlineFeatureRequirementsFlags Requirements{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        FStreamlineVersion RequiredOperatingSystemVersion{}; // 0x4
        FStreamlineVersion DetectedOperatingSystemVersion{}; // 0x10
        FStreamlineVersion RequiredDriverVersion{}; // 0x1C
        FStreamlineVersion DetectedDriverVersion{}; // 0x28

        // Functions.
    };


}
