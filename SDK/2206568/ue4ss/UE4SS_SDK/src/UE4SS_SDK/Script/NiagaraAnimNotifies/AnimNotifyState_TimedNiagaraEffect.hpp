#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXSystemComponent;
    class UMeshComponent;
    class UNiagaraSystem;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_TimedNiagaraEffect : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        UNiagaraSystem* Template{}; // 0x30
        FName SocketName{}; // 0x38
        FVector LocationOffset{}; // 0x40
        FRotator RotationOffset{}; // 0x4C
        bool bDestroyAtEnd{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
        UFXSystemComponent* GetSpawnedEffect(UMeshComponent* MeshComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraAnimNotifies.AnimNotifyState_TimedNiagaraEffect:GetSpawnedEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, UMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFXSystemComponent*, 0x8)
        }
    };


}
