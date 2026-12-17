#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupDesc.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UGroomAsset;
    class UGroomBindingAsset;
    class UGroomCache;
    class UMaterialInterface;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UPhysicsAsset;
    class USkeletalMesh;

    // Super Size: 0x4B0
    // Size: 0x5D0 (unaligned: 0x5D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGroomComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A8
        UGroomAsset* GroomAsset{}; // 0x4B0
        UGroomCache* GroomCache{}; // 0x4B8
        TArray<UNiagaraComponent*> NiagaraComponents{}; // 0x4C0
        USkeletalMesh* SourceSkeletalMesh{}; // 0x4D0
        UGroomBindingAsset* BindingAsset{}; // 0x4D8
        UPhysicsAsset* PhysicsAsset{}; // 0x4E0
        UMaterialInterface* Strands_DebugMaterial{}; // 0x4E8
        UMaterialInterface* Strands_DefaultMaterial{}; // 0x4F0
        UMaterialInterface* Cards_DefaultMaterial{}; // 0x4F8
        UMaterialInterface* Meshes_DefaultMaterial{}; // 0x500
        UNiagaraSystem* AngularSpringsSystem{}; // 0x508
        UNiagaraSystem* CosseratRodsSystem{}; // 0x510
        FString AttachmentName{}; // 0x518
        uint8 padding_2[0x48]{}; // 0x528
        TArray<FHairGroupDesc> GroomGroupsDesc{}; // 0x570
        bool bRunning{}; // 0x580
        bool bLooping{}; // 0x581
        bool bManualTick{}; // 0x582
        uint8 padding_3[0x1]{}; // 0x583
        float ElapsedTime{}; // 0x584
        uint8 padding_4[0x48]{}; // 0x588

        // Functions.
        void SetGroomAsset(UGroomAsset* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HairStrandsCore.GroomComponent:SetGroomAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(Asset, UGroomAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBindingAsset(UGroomBindingAsset* InBinding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HairStrandsCore.GroomComponent:SetBindingAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InBinding, UGroomBindingAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
