#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UDialogueLineRule_PickCamera_Event;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_PickCamera : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        TArray<UDialogueLineRule_PickCamera_Event*> Events{}; // 0x38

        // Functions.
    };


}
