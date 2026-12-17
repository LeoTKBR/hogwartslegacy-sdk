#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_GameplayTaskBase : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        uint8 bWaitForGameplayTask : 1{}; // 0x70 (0x1)
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
