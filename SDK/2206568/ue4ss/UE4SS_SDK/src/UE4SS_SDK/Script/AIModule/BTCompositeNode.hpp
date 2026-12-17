#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTCompositeChild.hpp>
#include <UE4SS_SDK/Script/AIModule/BTNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBTService;

    // Super Size: 0x58
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTCompositeNode : public WSDK::UBTNode
    {
    public:
        // Properties.
        TArray<FBTCompositeChild> Children{}; // 0x58
        TArray<UBTService*> Services{}; // 0x68
        uint8 padding_1[0x10]{}; // 0x78
        uint8 bApplyDecoratorScope : 1{}; // 0x88 (0x1)
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}
