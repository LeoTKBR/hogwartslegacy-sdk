#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPropOwl_AnimInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        ECreatureStance DesiredStance{}; // 0x2B8
        ECreatureStance InitStance{}; // 0x2B9
        bool ReactToSpell{}; // 0x2BA
        uint8 padding_1[0x5]{}; // 0x2BB

        // Functions.
    };


}
