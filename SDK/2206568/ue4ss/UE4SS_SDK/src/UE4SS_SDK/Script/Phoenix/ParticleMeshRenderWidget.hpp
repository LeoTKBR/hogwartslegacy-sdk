#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/SMeshWidgetParticleEmitterProperties.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class URUserVectorArtData;
    class UStaticMesh;
    class UTexture2D;

    // Super Size: 0x268
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleMeshRenderWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FSMeshWidgetParticleEmitterProperties Properties{}; // 0x268
        UStaticMesh* ParticleMesh{}; // 0x2B0
        UMaterialInterface* Material{}; // 0x2B8
        UTexture2D* ParticleTexture{}; // 0x2C0
        uint8 padding_1[0x10]{}; // 0x2C8
        UMaterialInstanceDynamic* MaterialDynamic{}; // 0x2D8
        URUserVectorArtData* MeshAsset{}; // 0x2E0
        uint8 padding_2[0x8]{}; // 0x2E8

        // Functions.
        void StopEmitter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleMeshRenderWidget:StopEmitter", 0)
            UE_CALL_FUNCTION()
        }
        void StartEmitter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleMeshRenderWidget:StartEmitter", 0)
            UE_CALL_FUNCTION()
        }
        void SetMaterial(UMaterialInterface* pMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleMeshRenderWidget:SetMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(pMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        FLinearColor GetColorAndOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleMeshRenderWidget:GetColorAndOpacity", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        UMaterialInstanceDynamic* CreateMaterial(UMaterialInterface* pMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParticleMeshRenderWidget:CreateMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(pMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x8)
        }
    };


}
