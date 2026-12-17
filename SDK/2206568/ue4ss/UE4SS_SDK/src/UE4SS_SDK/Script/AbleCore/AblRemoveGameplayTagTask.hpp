#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblRemoveGameplayTagTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<FGameplayTag> m_TagList{}; // 0x70

        // Functions.
    };


}
