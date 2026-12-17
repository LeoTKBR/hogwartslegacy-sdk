#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraTrackingFocusSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCameraTrackingFocusSettings& operator=(const FCameraTrackingFocusSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<AActor> ActorToTrack{}; // 0x0
        FVector RelativeOffset{}; // 0x28
        uint8 bDrawDebugTrackingFocusPoint : 1{}; // 0x34 (0x1)
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
