#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDatasmithCameraLookatTrackingSettingsTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FDatasmithCameraLookatTrackingSettingsTemplate& operator=(const FDatasmithCameraLookatTrackingSettingsTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bEnableLookAtTracking : 1{}; // 0x0 (0x1)
        uint8 bAllowRoll : 1{}; // 0x0 (0x2)
        uint8 padding_1 : 1{}; // 0x0 (0x4)
        uint8 padding_2 : 1{}; // 0x0 (0x8)
        uint8 padding_3 : 1{}; // 0x0 (0x10)
        uint8 padding_4 : 1{}; // 0x0 (0x20)
        uint8 padding_5 : 1{}; // 0x0 (0x40)
        uint8 padding_6 : 1{}; // 0x0 (0x80)
        uint8 padding_7[0x7]{}; // 0x1
        TSoftObjectPtr<AActor> ActorToTrack{}; // 0x8

        // Functions.
    };


}
