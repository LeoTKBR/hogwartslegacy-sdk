#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BlendSpaceInputProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_FloatReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendSpaceInput_SceneRigStageParameter : public WSDK::UBlendSpaceInputProvider
    {
    public:
        // Properties.
        FSceneRigStage_FloatReference Reference{}; // 0x28

        // Functions.
    };


}
