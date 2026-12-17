#ifndef UE4SS_SDK_PSOCaching_HPP
#define UE4SS_SDK_PSOCaching_HPP

#include "PSOCaching_enums.hpp"

struct FPreviewAssetTypeData
{
    FPreviewAssetTypeDataActivateDelegate ActivateDelegate;                           // 0x0000 (size: 0x10)
    void PSOCachingComponentActivateDelegate(class UPrimitiveComponent* Primitive, class UObject* Asset);
    FPreviewAssetTypeDataResetDelegate ResetDelegate;                                 // 0x0010 (size: 0x10)
    void PSOCachingComponentResetDelegate(class UPrimitiveComponent* Primitive);

}; // Size: 0x20

class APSOCachingCameraActor : public APawn
{
}; // Size: 0x2D0

class APSOCachingLevelController : public AActor
{
    float CameraRotationSpeed;                                                        // 0x0248 (size: 0x4)
    TArray<UClass*> PreviewedAssetTypes;                                              // 0x0250 (size: 0x10)
    TSet<FSoftObjectPath> AssetsToIgnore;                                             // 0x0260 (size: 0x50)
    TArray<FSoftObjectPath> PredefinedAssetsForPreview;                               // 0x02B0 (size: 0x10)
    int32 DebugFastAssetsCount;                                                       // 0x02C0 (size: 0x4)
    EPSOCachingLevelMode Mode;                                                        // 0x02C4 (size: 0x4)

}; // Size: 0x2E0

class APSOCachingPreviewActor : public AActor
{
    EPSOCachePreviewMode PreviewMode;                                                 // 0x0258 (size: 0x1)
    int32 PreviewFramesCount;                                                         // 0x025C (size: 0x4)
    float PreviewTime;                                                                // 0x0260 (size: 0x4)

    void SetupManagedPrimitiveComponent(class UPrimitiveComponent* InComponent);
    void ResetStaticMeshPreview(class UPrimitiveComponent* Primitive);
    void ResetNiagaraSystemPreview(class UPrimitiveComponent* Primitive);
    void RegisterPreviewAssetTypeData(UClass* AssetType, const FPreviewAssetTypeData& AssetTypeData);
    void RegisterAssetTypePreviewComponent(UClass* AssetType, class UPrimitiveComponent* InComponent);
    void ActivateStaticMeshPreview(class UPrimitiveComponent* Primitive, class UObject* Asset);
    void ActivateNiagaraSystemPreview(class UPrimitiveComponent* Primitive, class UObject* Asset);
}; // Size: 0x348

#endif
