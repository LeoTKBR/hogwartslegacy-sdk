#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerFXTrackerEntry.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXAutoTriggerFXTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FFXAutoTriggerFXTracker& operator=(const FFXAutoTriggerFXTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<AActor>, FFXAutoTriggerFXTrackerEntry> FXMap{}; // 0x0

        // Functions.
    };


}
