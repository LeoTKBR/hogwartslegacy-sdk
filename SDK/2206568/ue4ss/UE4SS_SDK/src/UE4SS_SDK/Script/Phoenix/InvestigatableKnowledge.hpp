#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/KnowledgeInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/InvestigatableComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UInvestigatableKnowledge : public WSDK::UInvestigatableComponent
    {
    public:
        // Properties.
        FKnowledgeInfo DbKnowledgeInfo{}; // 0xE8
        TArray<FName> SecretFactLockNames{}; // 0x118
        TEnumAsByte<EKnowledgeAction> KnowledgeActionOverride{}; // 0x128
        uint8 padding_1[0x7]{}; // 0x129

        // Functions.
    };


}
