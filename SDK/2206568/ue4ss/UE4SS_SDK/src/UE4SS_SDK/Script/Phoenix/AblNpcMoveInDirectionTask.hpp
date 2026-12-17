#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENpcMoveDirectionType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcMoveInDirectionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ENpcMoveDirectionType DirectionType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FVector Direction{}; // 0x74
        float MinSpeed{}; // 0x80
        float MaxSpeed{}; // 0x84
        float RandAngleCone{}; // 0x88
        TEnumAsByte<EMovementMode> MovementMode{}; // 0x8C
        bool bModifyGravityAtTaskStart{}; // 0x8D
        uint8 padding_2[0x2]{}; // 0x8E
        float GravityScaleAtTaskStart{}; // 0x90
        bool bRestoreGravityScaleAtTaskEnd{}; // 0x94
        bool bAddMomentumAtTaskEnd{}; // 0x95
        bool bIgnoreZ{}; // 0x96
        bool bUseNpcMaxHeight{}; // 0x97
        bool bOverrideMaxHeight{}; // 0x98
        uint8 padding_3[0x3]{}; // 0x99
        float MaxHeightOverride{}; // 0x9C
        bool bUseCurveSpeedManipulation{}; // 0xA0
        uint8 padding_4[0x7]{}; // 0xA1
        TArray<UCurveFloat*> Curves{}; // 0xA8
        bool bLoopCurve{}; // 0xB8
        bool bRandStartTimeOnCurve{}; // 0xB9
        bool bUseCurveValueAsMultiplier{}; // 0xBA
        bool bFitCurveToTaskDuration{}; // 0xBB
        uint8 padding_5[0x4]{}; // 0xBC

        // Functions.
    };


}
