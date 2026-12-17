#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Phoenix/AnimNotify_RiderDialogue_DialogueReferenceList.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_RiderDialogue : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TArray<FDialogueConversationReference> DialogueEventReferences{}; // 0x38
        TMap<FString, FAnimNotify_RiderDialogue_DialogueReferenceList> PerCreatureDialogueEvents{}; // 0x48

        // Functions.
    };


}
