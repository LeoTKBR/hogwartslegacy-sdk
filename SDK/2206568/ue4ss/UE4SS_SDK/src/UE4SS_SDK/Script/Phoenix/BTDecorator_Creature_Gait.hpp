#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_Creature_Gait : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        TSet<ECreatureMovementSpeed> Gaits{}; // 0x68
        bool bAllowGaitTransition{}; // 0xB8
        uint8 padding_1[0x7]{}; // 0xB9

        // Functions.
    };


}
