#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblConditionalBranchTaskBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0xC0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblConditionalBranchTask : public WSDK::UAblConditionalBranchTaskBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> BranchAbilityClass{}; // 0xC0

        // Functions.
    };


}
