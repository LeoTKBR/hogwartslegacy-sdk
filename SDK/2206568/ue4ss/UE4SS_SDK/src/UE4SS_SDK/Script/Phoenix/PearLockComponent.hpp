#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockableComponent.hpp>

namespace WSDK
{
    class AAmbulatory_Character;
    class UAnimationAsset;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class USkeletalMesh;
    class USkeletalMeshComponent;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x228
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UPearLockComponent : public WSDK::ULockableComponent
    {
    public:
        // Properties.
        USkeletalMeshComponent* PearMeshComponent{}; // 0x228
        UStaticMeshComponent* DoorknobMeshComponent{}; // 0x230
        USkeletalMesh* PearMesh{}; // 0x238
        UAnimationAsset* LaughingAnimation{}; // 0x240
        UStaticMesh* DoorknobMesh{}; // 0x248
        float TickleTime{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254
        UNiagaraSystem* PearDoorknobTransformSystem{}; // 0x258
        UNiagaraComponent* PearDoorknobComponent{}; // 0x260
        AAmbulatory_Character* Character{}; // 0x268
        uint8 padding_2[0x8]{}; // 0x270

        // Functions.
        void ReplacePearDoorknob()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PearLockComponent:ReplacePearDoorknob", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyPearMeshComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PearLockComponent:DestroyPearMeshComponent", 0)
            UE_CALL_FUNCTION()
        }
    };


}
