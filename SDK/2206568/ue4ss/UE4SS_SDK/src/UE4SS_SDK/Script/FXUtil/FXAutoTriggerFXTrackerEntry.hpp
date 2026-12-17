#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXAutoTriggerFXTrackerEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FFXAutoTriggerFXTrackerEntry& operator=(const FFXAutoTriggerFXTrackerEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMultiFX2Handle FXHandle{}; // 0x0
        TArray<FName> DisableParameterUpdates{}; // 0x8
        int32 SleepFrames{}; // 0x18
        int32 Age{}; // 0x1C
        uint32 TouchedFrame{}; // 0x20
        bool bDisableActorUpdates{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
