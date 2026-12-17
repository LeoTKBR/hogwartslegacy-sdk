#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTurnToTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EAblAbilityTargetType> m_RotationTarget{}; // 0x70
        bool m_TrackTarget{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FRotator m_RotationOffset{}; // 0x74
        bool m_SetYaw{}; // 0x80
        bool m_SetPitch{}; // 0x81
        uint8 padding_2[0x6]{}; // 0x82
        FAlphaBlend m_Blend{}; // 0x88

        // Functions.
    };


}
