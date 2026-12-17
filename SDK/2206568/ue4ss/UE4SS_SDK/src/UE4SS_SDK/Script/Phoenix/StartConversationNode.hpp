#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UStartConversationNode;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UStartConversationNode : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate ConversationStarted{}; // 0x30
        FMulticastScriptDelegate ConversationFinished{}; // 0x40
        TWeakObjectPtr<AActor> interactionActor{}; // 0x50
        FName ConversationID{}; // 0x58

        // Functions.
        static UStartConversationNode* StartConversation(AActor* interactionActor, FName ConversationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartConversationNode:StartConversation", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StartConversationNode")
            UE_COPY_PROPERTY_CUSTOM(interactionActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStartConversationNode*, 0x10)
        }
    };


}
