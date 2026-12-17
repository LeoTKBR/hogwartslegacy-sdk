#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMasterOverlapThrottlerSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMasterOverlapThrottlerSettings& operator=(const FMasterOverlapThrottlerSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NoOverlapEventsRadiusMeters{}; // 0x0
        TWeakObjectPtr<AActor> ComparisonActor{}; // 0x4
        bool bManageOverlapsEnabled{}; // 0xC
        bool bManageCollisionEnabled{}; // 0xD
        bool bPhysicsCollisionsEnabled{}; // 0xE
        uint8 padding_1[0x1]{}; // 0xF

        // Functions.
    };


}
