#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/PSOCaching/EPSOCachePreviewMode.hpp>
#include <UE4SS_SDK/Script/PSOCaching/PreviewAssetTypeData.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API APSOCachingPreviewActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        EPSOCachePreviewMode PreviewMode{}; // 0x258
        uint8 padding_2[0x3]{}; // 0x259
        int32 PreviewFramesCount{}; // 0x25C
        float PreviewTime{}; // 0x260
        uint8 padding_3[0xE4]{}; // 0x264

        // Functions.
        void SetupManagedPrimitiveComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:SetupManagedPrimitiveComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetStaticMeshPreview(UPrimitiveComponent* Primitive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:ResetStaticMeshPreview", 8)
            UE_COPY_PROPERTY_CUSTOM(Primitive, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetNiagaraSystemPreview(UPrimitiveComponent* Primitive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:ResetNiagaraSystemPreview", 8)
            UE_COPY_PROPERTY_CUSTOM(Primitive, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterPreviewAssetTypeData(UClass* AssetType, FPreviewAssetTypeData& AssetTypeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:RegisterPreviewAssetTypeData", 40)
            UE_COPY_PROPERTY_CUSTOM(AssetType, UClass*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssetTypeData, FPreviewAssetTypeData, 0x8)
        }
        void RegisterAssetTypePreviewComponent(UClass* AssetType, UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:RegisterAssetTypePreviewComponent", 16)
            UE_COPY_PROPERTY_CUSTOM(AssetType, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActivateStaticMeshPreview(UPrimitiveComponent* Primitive, UObject* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:ActivateStaticMeshPreview", 16)
            UE_COPY_PROPERTY_CUSTOM(Primitive, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Asset, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActivateNiagaraSystemPreview(UPrimitiveComponent* Primitive, UObject* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PSOCaching.PSOCachingPreviewActor:ActivateNiagaraSystemPreview", 16)
            UE_COPY_PROPERTY_CUSTOM(Primitive, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Asset, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
