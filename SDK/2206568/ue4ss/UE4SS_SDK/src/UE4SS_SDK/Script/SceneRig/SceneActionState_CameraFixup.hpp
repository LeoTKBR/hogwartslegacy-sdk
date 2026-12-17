#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ECameraFixupLayer.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraFixupOperationState;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_CameraFixup : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        ECameraFixupLayer Layer{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        TArray<UCameraFixupOperationState*> FixupOperationStates{}; // 0x78
        bool FirstFrameRefresh{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}
