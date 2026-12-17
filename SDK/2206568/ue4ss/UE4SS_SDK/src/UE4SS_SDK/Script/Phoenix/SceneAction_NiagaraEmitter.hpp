#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_NiagaraEmitter : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UNiagaraSystem* System{}; // 0xA0
        FName AttachTo{}; // 0xA8
        UTransformProvider* EndPoint{}; // 0xB0
        uint8 padding_1[0x8]{}; // 0xB8
        FTransform LocalTransform{}; // 0xC0
        bool bUseLocalTransform{}; // 0xF0
        uint8 padding_2[0xF]{}; // 0xF1

        // Functions.
    };


}
