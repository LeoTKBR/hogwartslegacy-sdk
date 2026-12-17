#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_NiagaraSystem : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UNiagaraSystem* System{}; // 0x88
        UTransformProvider* AttachTo{}; // 0x90
        FRotator FixedRotation{}; // 0x98
        bool bLocationOnly{}; // 0xA4
        bool bStationary{}; // 0xA5
        uint8 padding_1[0x2]{}; // 0xA6

        // Functions.
    };


}
