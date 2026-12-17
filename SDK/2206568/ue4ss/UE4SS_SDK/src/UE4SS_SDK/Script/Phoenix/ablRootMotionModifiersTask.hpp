#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblTaskCondition;
    class URootMotionModifierProperties;

    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UablRootMotionModifiersTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<URootMotionModifierProperties*> m_RootMotionModifierPropertiesArray{}; // 0x70
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x80
        bool bMustPassAllConditions{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}
