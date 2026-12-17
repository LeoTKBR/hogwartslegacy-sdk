#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_WaitForHermesMessage : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FName MessageName{}; // 0x70
        uint8 padding_1[0x10]{}; // 0x78

        // Functions.
    };


}
