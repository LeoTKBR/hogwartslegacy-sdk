#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInteractiveObjectLinkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FInteractiveObjectLinkData& operator=(const FInteractiveObjectLinkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EInteractiveState m_startState{}; // 0x0
        EInteractiveState m_endState{}; // 0x1
        EInteractiveAction m_action{}; // 0x2
        uint8 padding_1[0x5]{}; // 0x3
        FText m_message{}; // 0x8

        // Functions.
    };


}
