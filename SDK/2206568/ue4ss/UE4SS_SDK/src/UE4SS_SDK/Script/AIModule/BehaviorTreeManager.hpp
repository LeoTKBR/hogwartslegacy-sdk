#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BehaviorTreeTemplateInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBehaviorTreeComponent;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UBehaviorTreeManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 MaxDebuggerSteps{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TArray<FBehaviorTreeTemplateInfo> LoadedTemplates{}; // 0x30
        TArray<UBehaviorTreeComponent*> ActiveComponents{}; // 0x40

        // Functions.
    };


}
