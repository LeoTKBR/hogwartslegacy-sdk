#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTAuxiliaryNode.hpp>
#include <UE4SS_SDK/Script/AIModule/EBTFlowAbortMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator : public WSDK::UBTAuxiliaryNode
    {
    public:
        // Properties.
        uint8 padding_1 : 1{}; // 0x60 (0x1)
        uint8 padding_2 : 1{}; // 0x60 (0x2)
        uint8 padding_3 : 1{}; // 0x60 (0x4)
        uint8 padding_4 : 1{}; // 0x60 (0x8)
        uint8 padding_5 : 1{}; // 0x60 (0x10)
        uint8 padding_6 : 1{}; // 0x60 (0x20)
        uint8 padding_7 : 1{}; // 0x60 (0x40)
        uint8 bInverseCondition : 1{}; // 0x60 (0x80)
        uint8 padding_8[0x3]{}; // 0x61
        TEnumAsByte<EBTFlowAbortMode::Type> FlowAbortMode{}; // 0x64
        uint8 padding_9[0x3]{}; // 0x65

        // Functions.
    };


}
