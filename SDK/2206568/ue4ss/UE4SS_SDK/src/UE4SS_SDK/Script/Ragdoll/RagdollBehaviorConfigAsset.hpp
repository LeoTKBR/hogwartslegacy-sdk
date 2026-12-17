#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollGetupOptions.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollPoseState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class URagdollAudioBehaviorProfile;
    class URagdollBehaviorProfile;
    class URagdollRecoveryAssistBehaviorProfile;

    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollBehaviorConfigAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        URagdollBehaviorProfile* BehaviorProfile{}; // 0x30
        URagdollAudioBehaviorProfile* AudioBehaviorProfile{}; // 0x38
        URagdollRecoveryAssistBehaviorProfile* RecoveryAssistBehaviorProfile{}; // 0x40
        TArray<FRagdollGetupOptions> GetupAnimationTagStateFilter{}; // 0x48
        FName RagdollShoulderLeftName{}; // 0x58
        FName RagdollShoulderRightName{}; // 0x60
        FName RagdollHipsLeftName{}; // 0x68
        FName RagdollHipsRightName{}; // 0x70
        FName RagdollSpineLowerBoneName{}; // 0x78
        FName RagdollSpineUpperBoneName{}; // 0x80
        TArray<FRagdollPoseState> IdentifiablePoseStates{}; // 0x88
        uint32 NavigationLayer{}; // 0x98
        float MinMoveDist2DRetestNavPosition{}; // 0x9C
        float MaxGroundTestDistance{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
