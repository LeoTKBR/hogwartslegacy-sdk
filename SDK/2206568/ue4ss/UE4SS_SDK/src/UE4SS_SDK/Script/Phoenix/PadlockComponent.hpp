#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockDifficulty.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockableComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInstanceDynamic;
    class UMeshComponent;
    class UParticleSystem;
    class UStaticMesh;

    // Super Size: 0x228
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPadlockComponent : public WSDK::ULockableComponent
    {
    public:
        // Properties.
        ELockDifficulty LockDifficulty{}; // 0x228
        bool ReverseLock{}; // 0x229
        uint8 padding_1[0x6]{}; // 0x22A
        FTransform LockMeshRelativeTransform{}; // 0x230
        TArray<UStaticMesh*> LockedMeshArray{}; // 0x260
        TArray<UStaticMesh*> UnlockedMeshArray{}; // 0x270
        UCurveFloat* GlowCurve{}; // 0x280
        UParticleSystem* GlowParticleSystem{}; // 0x288
        uint8 padding_2[0xE8]{}; // 0x290
        UMaterialInstanceDynamic* LockMaterialInstance{}; // 0x378
        UMeshComponent* RemovedMeshComponent{}; // 0x380
        FTimerHandle DeleteLockTimerHandle{}; // 0x388
        uint8 padding_3[0x10]{}; // 0x390

        // Functions.
        void StartGlow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PadlockComponent:StartGlow", 0)
            UE_CALL_FUNCTION()
        }
        void StartDelayedGlow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PadlockComponent:StartDelayedGlow", 0)
            UE_CALL_FUNCTION()
        }
        void SetGlowStrength(float GlowWipeStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PadlockComponent:SetGlowStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(GlowWipeStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
