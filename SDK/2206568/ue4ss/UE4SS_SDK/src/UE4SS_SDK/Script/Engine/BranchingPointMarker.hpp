#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimNotifyEventType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBranchingPointMarker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FBranchingPointMarker& operator=(const FBranchingPointMarker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NotifyIndex{}; // 0x0
        float TriggerTime{}; // 0x4
        TEnumAsByte<EAnimNotifyEventType::Type> NotifyEventType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
