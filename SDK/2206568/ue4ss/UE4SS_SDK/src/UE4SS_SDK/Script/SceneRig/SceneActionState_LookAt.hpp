#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class UAimEyesData;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_LookAt : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x70
        UAimEyesData* PrevIdleAimEyes{}; // 0x88
        UAimEyesData* PrevSpeakingAimEyes{}; // 0x90
        UAimEyesData* PrevListeningAimEyes{}; // 0x98

        // Functions.
    };


}
