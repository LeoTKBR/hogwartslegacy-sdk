#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityTrackAction.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityTrackCondition.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVisibilityTrackKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FVisibilityTrackKey& operator=(const FVisibilityTrackKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Time{}; // 0x0
        TEnumAsByte<EVisibilityTrackAction> Action{}; // 0x4
        TEnumAsByte<EVisibilityTrackCondition> ActiveCondition{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6

        // Functions.
    };


}
