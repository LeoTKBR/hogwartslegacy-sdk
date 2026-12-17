#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_WaitUntilStationary : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bAllowAnimationTransition{}; // 0x70
        bool bAllowIdleVariation{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72

        // Functions.
    };


}
