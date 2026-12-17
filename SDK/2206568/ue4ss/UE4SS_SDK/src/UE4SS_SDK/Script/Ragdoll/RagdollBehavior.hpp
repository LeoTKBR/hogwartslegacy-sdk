#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollCOMLocationDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollCOMRotationDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollDriveAnimEnum.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollPoseDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollBehaviorBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class URagdollBehavior;

    // Super Size: 0xC0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollBehavior : public WSDK::URagdollBehaviorBase
    {
    public:
        // Properties.
        TArray<URagdollBehavior*> ExitToBehaviors{}; // 0xC0
        bool AllowGetup{}; // 0xD0
        ERagdollCOMLocationDrivingMode COMLocationDriveMode{}; // 0xD1
        ERagdollCOMRotationDrivingMode COMRotationDriveMode{}; // 0xD2
        ERagdollDriveAnimEnum DriveAnimationMode{}; // 0xD3
        uint8 padding_1[0x4]{}; // 0xD4
        FGameplayTagContainer DriveToAnimationTags{}; // 0xD8
        bool ForceAnimResetIfPriorAnimDrivesToSameTags{}; // 0xF8
        ERagdollPoseDrivingMode PoseDriveMode{}; // 0xF9
        uint8 padding_2[0x2]{}; // 0xFA
        float PoseDriveBlendTime{}; // 0xFC
        UCurveFloat* StrengthOverTime{}; // 0x100
        float StrengthBlendInTime{}; // 0x108
        bool CommitToGetupPose{}; // 0x10C
        bool EndBehavior{}; // 0x10D
        bool AllowRemoval{}; // 0x10E
        bool AllowHibrnate{}; // 0x10F
        bool ForceFreezeInPlace{}; // 0x110
        uint8 padding_3[0x7]{}; // 0x111

        // Functions.
    };


}
