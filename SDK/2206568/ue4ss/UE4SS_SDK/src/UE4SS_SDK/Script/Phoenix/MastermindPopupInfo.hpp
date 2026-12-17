#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InputActionHoldInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMastermindPopupInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMastermindPopupInfo& operator=(const FMastermindPopupInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsPlayingIntro{}; // 0x0
        bool bIsPlayingOutro{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TArray<FInputActionHoldInfo> CompletionActions{}; // 0x8
        bool bIsWaitPopup{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
