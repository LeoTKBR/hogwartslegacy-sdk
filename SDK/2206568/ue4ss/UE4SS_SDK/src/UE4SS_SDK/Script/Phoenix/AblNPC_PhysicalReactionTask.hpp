#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhysicalReactionTaskAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERagdollDrivingSetting.hpp>
#include <UE4SS_SDK/Script/Ragdoll/EImpactReactionStrength.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollCOMLocationDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollCOMRotationDrivingMode.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollPoseDrivingMode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_PhysicalReactionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EPhysicalReactionTaskAction Action{}; // 0x70
        EImpactReactionStrength ReactionStrength{}; // 0x71
        bool bBlendBackOnTaskEnd{}; // 0x72
        ERagdollDrivingSetting SetPoseDrivingMode{}; // 0x73
        ERagdollPoseDrivingMode PoseDrivingMode{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float PoseDrivingBlendDuration{}; // 0x78
        bool bSetCenterOfMassDrivingModes{}; // 0x7C
        ERagdollCOMLocationDrivingMode LocationDrivingMode{}; // 0x7D
        ERagdollCOMRotationDrivingMode RotationDrivingMode{}; // 0x7E
        bool bEnableCcd{}; // 0x7F
        float CcdTime{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84

        // Functions.
    };


}
