#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UEdGraphNode;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UBreakpoint : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bEnabled : 1{}; // 0x28 (0x1)
        uint8 padding_1 : 1{}; // 0x28 (0x2)
        uint8 padding_2 : 1{}; // 0x28 (0x4)
        uint8 padding_3 : 1{}; // 0x28 (0x8)
        uint8 padding_4 : 1{}; // 0x28 (0x10)
        uint8 padding_5 : 1{}; // 0x28 (0x20)
        uint8 padding_6 : 1{}; // 0x28 (0x40)
        uint8 padding_7 : 1{}; // 0x28 (0x80)
        uint8 padding_8[0x7]{}; // 0x29
        UEdGraphNode* Node{}; // 0x30
        uint8 bStepOnce : 1{}; // 0x38 (0x1)
        uint8 bStepOnce_WasPreviouslyDisabled : 1{}; // 0x38 (0x2)
        uint8 bStepOnce_RemoveAfterHit : 1{}; // 0x38 (0x4)
        uint8 padding_9[0x7]{}; // 0x39

        // Functions.
    };


}
