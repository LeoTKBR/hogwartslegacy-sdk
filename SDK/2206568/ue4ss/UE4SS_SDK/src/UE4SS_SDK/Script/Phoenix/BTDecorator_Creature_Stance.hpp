#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_Creature_Stance : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        TSet<ECreatureStance> Stances{}; // 0x68
        bool bAllowStanceTransition{}; // 0xB8
        bool bAllowIdleVariation{}; // 0xB9
        uint8 padding_1[0x6]{}; // 0xBA

        // Functions.
    };


}
