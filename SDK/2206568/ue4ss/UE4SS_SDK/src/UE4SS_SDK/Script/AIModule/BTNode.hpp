#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBTCompositeNode;
    class UBehaviorTree;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTNode : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FString NodeName{}; // 0x30
        UBehaviorTree* TreeAsset{}; // 0x40
        UBTCompositeNode* ParentNode{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x50

        // Functions.
    };


}
