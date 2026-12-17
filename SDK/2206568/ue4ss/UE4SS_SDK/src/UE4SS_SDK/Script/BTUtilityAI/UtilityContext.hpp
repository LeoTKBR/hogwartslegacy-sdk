#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UBehaviorTreeComponent;
    class UBlackboardComponent;

    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UUtilityContext : public RC::Unreal::UObject
    {
    public:
        // Properties.
        AActor* SelfActor{}; // 0x28
        UBehaviorTreeComponent* SelfBehaviorTree{}; // 0x30
        UBlackboardComponent* SelfBlackboard{}; // 0x38
        AActor* OptionActor{}; // 0x40
        TArray<AActor*> OptionActors{}; // 0x48
        uint8 padding_1[0x10]{}; // 0x58
        TArray<AActor*> PerceivedActors{}; // 0x68
        uint8 padding_2[0xA0]{}; // 0x78

        // Functions.
    };


}
