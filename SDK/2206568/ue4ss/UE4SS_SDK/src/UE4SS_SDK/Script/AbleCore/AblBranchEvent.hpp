#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityEvent.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UAblBranchCondition;

    // Super Size: 0x50
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchEvent : public WSDK::UAblAbilityEvent
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> m_BranchAbility{}; // 0x50
        bool m_DynamicBranchAbility{}; // 0x58
        uint8 padding_1[0x3]{}; // 0x59
        FName m_DynamicBranchEventName{}; // 0x5C
        uint8 padding_2[0x4]{}; // 0x64
        TArray<UAblBranchCondition*> m_Conditions{}; // 0x68
        bool m_MustPassAllConditions{}; // 0x78
        bool m_CopyTargetsOnBranch{}; // 0x79
        uint8 padding_3[0x6]{}; // 0x7A
        FAlphaBlend m_TransitionBlend{}; // 0x80
        FAlphaBlend m_TransitionBlendOut{}; // 0xB0

        // Functions.
    };


}
