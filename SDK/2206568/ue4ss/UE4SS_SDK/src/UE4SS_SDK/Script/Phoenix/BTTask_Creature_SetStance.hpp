#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_SetStance : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        ECreatureStance Stance{}; // 0x70
        bool bWait{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72

        // Functions.
    };


}
