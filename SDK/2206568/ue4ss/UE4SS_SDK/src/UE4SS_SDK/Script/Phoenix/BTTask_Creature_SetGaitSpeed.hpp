#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreaturePathEndMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStoppingMode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_SetGaitSpeed : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bSetGait{}; // 0x70
        ECreatureMovementSpeed Gait{}; // 0x71
        bool bSetPathEndMode{}; // 0x72
        ECreaturePathEndMode PathEndMode{}; // 0x73
        bool bSetStoppingMode{}; // 0x74
        ECreatureStoppingMode StoppingMode{}; // 0x75
        uint8 padding_1[0x2]{}; // 0x76

        // Functions.
    };


}
