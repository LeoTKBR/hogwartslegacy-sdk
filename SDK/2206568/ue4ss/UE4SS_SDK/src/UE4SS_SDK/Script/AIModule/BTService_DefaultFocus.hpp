#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService_BlackboardBase.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_DefaultFocus : public WSDK::UBTService_BlackboardBase
    {
    public:
        // Properties.
        uint8 FocusPriority{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
