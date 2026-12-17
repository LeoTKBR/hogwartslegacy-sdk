#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimNotify.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetTagNotify : public WSDK::UAblAnimNotify
    {
    public:
        // Properties.
        FGameplayTag EventTag{}; // 0x40
        bool AddThisTag{}; // 0x48
        bool RemoveThisTag{}; // 0x49
        bool ApplyToAnimationArchitect{}; // 0x4A
        bool ApplyToInteractionArchitect{}; // 0x4B
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
