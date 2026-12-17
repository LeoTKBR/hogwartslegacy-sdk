#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAspectRatioAxisConstraint.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FLevelSequenceCameraSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FLevelSequenceCameraSettings& operator=(const FLevelSequenceCameraSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOverrideAspectRatioAxisConstraint{}; // 0x0
        TEnumAsByte<EAspectRatioAxisConstraint> AspectRatioAxisConstraint{}; // 0x1

        // Functions.
    };


}
