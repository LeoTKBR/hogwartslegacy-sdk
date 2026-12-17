#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBTService;

    // Super Size: 0x58
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTaskNode : public WSDK::UBTNode
    {
    public:
        // Properties.
        TArray<UBTService*> Services{}; // 0x58
        uint8 bIgnoreRestartSelf : 1{}; // 0x68 (0x1)
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
