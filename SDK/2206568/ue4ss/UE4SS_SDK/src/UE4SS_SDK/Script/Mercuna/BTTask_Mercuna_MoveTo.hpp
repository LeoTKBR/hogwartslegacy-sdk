#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlackboardBase.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Mercuna_MoveTo : public WSDK::UBTTask_BlackboardBase
    {
    public:
        // Properties.
        float Speed{}; // 0x98
        float EndDistance{}; // 0x9C
        uint8 bObserveBlackboardValue : 1{}; // 0xA0 (0x1)
        uint8 bAllowPartialPath : 1{}; // 0xA0 (0x2)
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
