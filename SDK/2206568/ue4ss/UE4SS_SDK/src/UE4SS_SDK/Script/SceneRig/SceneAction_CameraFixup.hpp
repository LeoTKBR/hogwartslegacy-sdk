#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ECameraFixupLayer.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraFixupOperation;

    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CameraFixup : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        ECameraFixupLayer Layer{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1
        TArray<UCameraFixupOperation*> FixupOperations{}; // 0xA8

        // Functions.
    };


}
