#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablIKLedgeContactTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float BlendInDuration{}; // 0x70
        float BlendOutDuration{}; // 0x74
        bool bLockHandsToLedge{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
