#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class AActor;
    class USceneActionState_Transform;

    // Super Size: 0x70
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneActionState_StitchTester : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x70
        FTransform CurrentTransform{}; // 0x80
        uint8 padding_2[0x40]{}; // 0xB0
        AActor* Actor{}; // 0xF0
        USceneActionState_Transform* TransformActionState{}; // 0xF8

        // Functions.
    };


}
