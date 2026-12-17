#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecoratorLogic.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBTCompositeNode;
    class UBTDecorator;
    class UBlackboardData;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UBehaviorTree : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UBTCompositeNode* RootNode{}; // 0x30
        UBlackboardData* BlackboardAsset{}; // 0x38
        TArray<UBTDecorator*> RootDecorators{}; // 0x40
        TArray<FBTDecoratorLogic> RootDecoratorOps{}; // 0x50
        uint8 padding_2[0x8]{}; // 0x60

        // Functions.
    };


}
