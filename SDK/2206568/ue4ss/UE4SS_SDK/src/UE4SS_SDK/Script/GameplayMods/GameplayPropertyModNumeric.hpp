#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayPropertyMod.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModFloatSettings.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModIntSettings.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayPropertyModNumeric : public WSDK::UGameplayPropertyMod
    {
    public:
        // Properties.
        FModFloatSettings FloatSettings{}; // 0xA0
        FModIntSettings IntSettings{}; // 0x1C0

        // Functions.
    };


}
