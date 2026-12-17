#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechnique.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechnique_SpellEffectMultiple : public WSDK::UDuelTechnique
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x48

        // Functions.
    };


}
