#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMountCognitionSenseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMountCognitionSenseParams& operator=(const FMountCognitionSenseParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InteractionRange{}; // 0x0
        float InteractSenseNearHeightDown{}; // 0x4
        float InteractSenseFarHeightDown{}; // 0x8
        float FootprintRadius{}; // 0xC
        float AutoTargetSenseNearHeightDown{}; // 0x10
        float AutoTargetSenseFarHeightDown{}; // 0x14

        // Functions.
    };


}
