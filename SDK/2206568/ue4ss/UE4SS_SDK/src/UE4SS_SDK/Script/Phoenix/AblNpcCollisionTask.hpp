#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcCollisionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bOverrideSpellResponse{}; // 0x70
        bool bOverrideWeaponResponse{}; // 0x71
        bool bOverrideAimConeResponse{}; // 0x72
        bool bOverridePawnResponse{}; // 0x73
        TEnumAsByte<ECollisionResponse> TaskSpellResponse{}; // 0x74
        TEnumAsByte<ECollisionResponse> TaskWeaponResponse{}; // 0x75
        TEnumAsByte<ECollisionResponse> TaskAimConeResponse{}; // 0x76
        TEnumAsByte<ECollisionResponse> TaskPawnResponse{}; // 0x77

        // Functions.
    };


}
