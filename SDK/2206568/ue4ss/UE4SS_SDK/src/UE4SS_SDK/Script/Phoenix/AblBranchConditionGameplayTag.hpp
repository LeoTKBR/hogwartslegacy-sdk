#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionGameplayTag : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        FGameplayTagContainer TagContainer{}; // 0x28
        bool bInverse{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
