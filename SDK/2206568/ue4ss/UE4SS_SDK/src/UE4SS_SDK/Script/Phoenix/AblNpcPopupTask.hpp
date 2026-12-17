#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNpcPopupDirection.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcPopupTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblNpcPopupDirection PopupDirection{}; // 0x70
        bool bUseMagnitudeAndAngle{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float Magnitude{}; // 0x74
        float MagnitudeVariance{}; // 0x78
        float Angle{}; // 0x7C
        float AngleVariance{}; // 0x80
        float MagnitudeHorz{}; // 0x84
        float MagnitudeVert{}; // 0x88
        float HorizontalDamping{}; // 0x8C
        float CollisionVsFloorInitialDamping{}; // 0x90
        float CollisionVsFloorDamping{}; // 0x94
        bool bUseNpcMaxHeight{}; // 0x98
        bool bOverrideMaxHeight{}; // 0x99
        uint8 padding_2[0x2]{}; // 0x9A
        float MaxHeightOverride{}; // 0x9C
        bool bModifyGravityAtTaskStart{}; // 0xA0
        uint8 padding_3[0x3]{}; // 0xA1
        float GravityScaleAtTaskStart{}; // 0xA4
        bool bModifyGravityAtMaxHeight{}; // 0xA8
        uint8 padding_4[0x3]{}; // 0xA9
        float GravityScaleAtMaxHeight{}; // 0xAC
        bool bModifyGravityAtApex{}; // 0xB0
        uint8 padding_5[0x3]{}; // 0xB1
        float GravityScaleAtApex{}; // 0xB4
        bool bRestoreGravityScaleAtTaskEnd{}; // 0xB8
        bool bStompVelocityAtTaskStart{}; // 0xB9
        bool bStompVelocityAtTaskEnd{}; // 0xBA
        bool bIgnoreInAirCollisions{}; // 0xBB
        TEnumAsByte<EMovementMode> MovementMode{}; // 0xBC
        uint8 padding_6[0x3]{}; // 0xBD

        // Functions.
    };


}
