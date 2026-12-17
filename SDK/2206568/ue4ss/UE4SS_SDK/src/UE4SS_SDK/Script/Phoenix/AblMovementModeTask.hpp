#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblMovementModeTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EMovementMode> StartMovement{}; // 0x70
        bool bUseEndMovement{}; // 0x71
        TEnumAsByte<EMovementMode> EndMovement{}; // 0x72
        uint8 padding_1[0x5]{}; // 0x73

        // Functions.
    };


}
