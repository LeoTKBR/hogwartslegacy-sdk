#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_PlayAbilityBase : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FName AbilityChannelName{}; // 0x70
        bool MarkAsInProgressDuringExecution{}; // 0x78
        bool bWaitForHermesMessage{}; // 0x79
        uint8 padding_1[0x2]{}; // 0x7A
        FName MessageName{}; // 0x7C
        uint8 padding_2[0x3C]{}; // 0x84

        // Functions.
    };


}
