#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CombatCursedData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    class UGameplayPropertyMod;

    // Super Size: 0x198
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombatCursedComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FCombatCursedData Data{}; // 0x198
        uint8 padding_1[0x10]{}; // 0x1B8
        UGameplayPropertyMod* ModAdded{}; // 0x1C8
        uint8 padding_2[0x8]{}; // 0x1D0

        // Functions.
    };


}
