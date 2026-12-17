#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/StagePreviewDriver.hpp>

namespace WSDK
{
    class USceneRig;
    class USceneRigPlayer;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStagePreviewDriver_PlaySceneRig : public WSDK::UStagePreviewDriver
    {
    public:
        // Properties.
        USceneRig* SceneRig{}; // 0x28
        USceneRigPlayer* SceneRigPlayer{}; // 0x30

        // Functions.
    };


}
