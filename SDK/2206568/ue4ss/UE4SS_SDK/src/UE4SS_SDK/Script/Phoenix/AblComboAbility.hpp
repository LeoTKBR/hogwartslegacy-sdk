#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbility.hpp>

namespace WSDK
{
    class USpellToolRecord;

    // Super Size: 0xC8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblComboAbility : public WSDK::UAblAbility
    {
    public:
        // Properties.
        USpellToolRecord* ComboSpellToolRecord{}; // 0xC8

        // Functions.
    };


}
