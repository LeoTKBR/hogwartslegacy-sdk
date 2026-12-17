#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EJumpingType.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTService_CameraBase.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x998 (unaligned: 0x998, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_CameraMain : public WSDK::UBTService_CameraBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        FBlackboardKeySelector DodgingKey{}; // 0x78
        uint8 padding_2[0x8]{}; // 0xA0
        FBlackboardKeySelector SlidingKey{}; // 0xA8
        uint8 padding_3[0x8]{}; // 0xD0
        FBlackboardKeySelector SwimmingKey{}; // 0xD8
        uint8 padding_4[0x8]{}; // 0x100
        FBlackboardKeySelector SprintingKey{}; // 0x108
        uint8 padding_5[0x8]{}; // 0x130
        FBlackboardKeySelector LookingKey{}; // 0x138
        FBlackboardKeySelector TimeSinceLastInputKey{}; // 0x160
        uint8 padding_6[0x8]{}; // 0x188
        FBlackboardKeySelector TargetingKey{}; // 0x190
        uint8 padding_7[0x8]{}; // 0x1B8
        FBlackboardKeySelector StairGlidingKey{}; // 0x1C0
        FGameplayTag StairGlidingTag{}; // 0x1E8
        uint8 padding_8[0x8]{}; // 0x1F0
        FBlackboardKeySelector FlyingBroomKey{}; // 0x1F8
        uint8 padding_9[0x8]{}; // 0x220
        FBlackboardKeySelector BroomIsMountingKey{}; // 0x228
        uint8 padding_10[0x8]{}; // 0x250
        FBlackboardKeySelector BroomIsInFastFlightKey{}; // 0x258
        uint8 padding_11[0x8]{}; // 0x280
        FBlackboardKeySelector BroomBoostOrTurboKey{}; // 0x288
        uint8 padding_12[0x8]{}; // 0x2B0
        FBlackboardKeySelector SplineFlyingBroomKey{}; // 0x2B8
        uint8 padding_13[0x8]{}; // 0x2E0
        FBlackboardKeySelector ShadowSprintingKey{}; // 0x2E8
        uint8 padding_14[0x10]{}; // 0x310
        FBlackboardKeySelector MountIDKey{}; // 0x320
        uint8 padding_15[0x8]{}; // 0x348
        FBlackboardKeySelector ClimbingLedgeKey{}; // 0x350
        FBlackboardKeySelector ClimbingLedgeStateKey{}; // 0x378
        uint8 padding_16[0x8]{}; // 0x3A0
        FBlackboardKeySelector ClimbingLadderKey{}; // 0x3A8
        uint8 padding_17[0x8]{}; // 0x3D0
        FBlackboardKeySelector CrouchingKey{}; // 0x3D8
        uint8 padding_18[0x8]{}; // 0x400
        FBlackboardKeySelector FallingKey{}; // 0x408
        TSet<TEnumAsByte<EJumpingType::Type>> FallingJumpStates{}; // 0x430
        uint8 padding_19[0x8]{}; // 0x480
        FBlackboardKeySelector JumpingKey{}; // 0x488
        FBlackboardKeySelector JumpingTypeKey{}; // 0x4B0
        TSet<TEnumAsByte<EJumpingType::Type>> JumpingJumpStates{}; // 0x4D8
        TSet<TEnumAsByte<EClimbingLedgeState::Type>> JumpingClimbingLedgeStates{}; // 0x528
        uint8 padding_20[0x8]{}; // 0x578
        FBlackboardKeySelector MoveFocusSecondaryTargetKey{}; // 0x580
        uint8 padding_21[0x8]{}; // 0x5A8
        FBlackboardKeySelector LockOnSecondaryTargetKey{}; // 0x5B0
        uint8 padding_22[0x8]{}; // 0x5D8
        FBlackboardKeySelector AimModeSecondaryTargetKey{}; // 0x5E0
        uint8 padding_23[0x8]{}; // 0x608
        FBlackboardKeySelector StationaryTransfigSecondaryTargetKey{}; // 0x610
        uint8 padding_24[0x8]{}; // 0x638
        FBlackboardKeySelector KillCamSecondaryTargetKey{}; // 0x640
        uint8 padding_25[0x8]{}; // 0x668
        FBlackboardKeySelector SpellSecondaryTargetKey{}; // 0x670
        uint8 padding_26[0x8]{}; // 0x698
        FBlackboardKeySelector HasSpellCastTargetKey{}; // 0x6A0
        float SpellCastTargetTimeout{}; // 0x6C8
        uint8 padding_27[0x4]{}; // 0x6CC
        FBlackboardKeySelector TransfigIsContextSetKey{}; // 0x6D0
        FInputContextWithType TransfigIsContextSetType{}; // 0x6F8
        uint8 padding_28[0x4]{}; // 0x704
        FBlackboardKeySelector CaptureIsContextSetKey{}; // 0x708
        FInputContextWithType CaptureIsContextSetType{}; // 0x730
        uint8 padding_29[0x4]{}; // 0x73C
        FBlackboardKeySelector CaptureIsSuccessfulKey{}; // 0x740
        FInputContextWithType CaptureInProgressContextKey{}; // 0x768
        uint8 padding_30[0x4]{}; // 0x774
        FBlackboardKeySelector DuelingIsContextSetKey{}; // 0x778
        FInputContextWithType DuelingIsContextSetType{}; // 0x7A0
        uint8 padding_31[0x4]{}; // 0x7AC
        FBlackboardKeySelector IsCreatureInteractionActiveKey{}; // 0x7B0
        uint8 padding_32[0x10]{}; // 0x7D8
        FBlackboardKeySelector ActiveSpellKey{}; // 0x7E8
        uint8 padding_33[0x8]{}; // 0x810
        FBlackboardKeySelector IsChargingSpellKey{}; // 0x818
        FInputContextWithType IsChargingSpellContext{}; // 0x840
        uint8 padding_34[0x4]{}; // 0x84C
        TSet<FName> ChargingSpellNames{}; // 0x850
        uint8 padding_35[0x8]{}; // 0x8A0
        FBlackboardKeySelector RequestedAnimationIdKey{}; // 0x8A8
        uint8 padding_36[0x8]{}; // 0x8D0
        FBlackboardKeySelector LookAtStrengthKey{}; // 0x8D8
        uint8 padding_37[0x8]{}; // 0x900
        FBlackboardKeySelector HasLookAtOverrideActorKey{}; // 0x908
        uint8 padding_38[0x8]{}; // 0x930
        FBlackboardKeySelector InFullBodyReactionKey{}; // 0x938
        FInputContextWithType FullBodyReactionContext{}; // 0x960
        uint8 padding_39[0x4]{}; // 0x96C
        FBlackboardKeySelector IsRagdollingKey{}; // 0x970

        // Functions.
    };


}
