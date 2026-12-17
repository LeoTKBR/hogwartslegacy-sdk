#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARVideoFormat.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EAREnvironmentCaptureProbeType.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARFaceTrackingDirection.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARFaceTrackingUpdate.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARFrameSyncMode.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARLightEstimationMode.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARPlaneDetectionMode.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSceneReconstruction.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSessionTrackingFeature.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSessionType.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARWorldAlignment.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UARCandidateImage;
    class UARCandidateObject;
    class UAREnvironmentProbeComponent;
    class UARFaceComponent;
    class UARGeoAnchorComponent;
    class UARImageComponent;
    class UARMeshComponent;
    class UARObjectComponent;
    class UARPlaneComponent;
    class UARPointComponent;
    class UARPoseComponent;
    class UARQRCodeComponent;
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UARSessionConfig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool bGenerateMeshDataFromTrackedGeometry{}; // 0x30
        bool bGenerateCollisionForMeshData{}; // 0x31
        bool bGenerateNavMeshForMeshData{}; // 0x32
        bool bUseMeshDataForOcclusion{}; // 0x33
        bool bRenderMeshDataInWireframe{}; // 0x34
        bool bTrackSceneObjects{}; // 0x35
        bool bUsePersonSegmentationForOcclusion{}; // 0x36
        bool bUseSceneDepthForOcclusion{}; // 0x37
        bool bUseAutomaticImageScaleEstimation{}; // 0x38
        bool bUseStandardOnboardingUX{}; // 0x39
        EARWorldAlignment WorldAlignment{}; // 0x3A
        EARSessionType sessionType{}; // 0x3B
        EARPlaneDetectionMode PlaneDetectionMode{}; // 0x3C
        bool bHorizontalPlaneDetection{}; // 0x3D
        bool bVerticalPlaneDetection{}; // 0x3E
        bool bEnableAutoFocus{}; // 0x3F
        EARLightEstimationMode LightEstimationMode{}; // 0x40
        EARFrameSyncMode FrameSyncMode{}; // 0x41
        bool bEnableAutomaticCameraOverlay{}; // 0x42
        bool bEnableAutomaticCameraTracking{}; // 0x43
        bool bResetCameraTracking{}; // 0x44
        bool bResetTrackedObjects{}; // 0x45
        uint8 padding_1[0x2]{}; // 0x46
        TArray<UARCandidateImage*> CandidateImages{}; // 0x48
        int32 MaxNumSimultaneousImagesTracked{}; // 0x58
        EAREnvironmentCaptureProbeType EnvironmentCaptureProbeType{}; // 0x5C
        uint8 padding_2[0x3]{}; // 0x5D
        TArray<uint8> WorldMapData{}; // 0x60
        TArray<UARCandidateObject*> CandidateObjects{}; // 0x70
        FARVideoFormat DesiredVideoFormat{}; // 0x80
        bool bUseOptimalVideoFormat{}; // 0x8C
        EARFaceTrackingDirection FaceTrackingDirection{}; // 0x8D
        EARFaceTrackingUpdate FaceTrackingUpdate{}; // 0x8E
        uint8 padding_3[0x1]{}; // 0x8F
        int32 MaxNumberOfTrackedFaces{}; // 0x90
        uint8 padding_4[0x4]{}; // 0x94
        TArray<uint8> SerializedARCandidateImageDatabase{}; // 0x98
        EARSessionTrackingFeature EnabledSessionTrackingFeature{}; // 0xA8
        EARSceneReconstruction SceneReconstructionMethod{}; // 0xA9
        uint8 padding_5[0x6]{}; // 0xAA
        TSubclassOf<UARPlaneComponent> PlaneComponentClass{}; // 0xB0
        TSubclassOf<UARPointComponent> PointComponentClass{}; // 0xB8
        TSubclassOf<UARFaceComponent> FaceComponentClass{}; // 0xC0
        TSubclassOf<UARImageComponent> ImageComponentClass{}; // 0xC8
        TSubclassOf<UARQRCodeComponent> QRCodeComponentClass{}; // 0xD0
        TSubclassOf<UARPoseComponent> PoseComponentClass{}; // 0xD8
        TSubclassOf<UAREnvironmentProbeComponent> EnvironmentProbeComponentClass{}; // 0xE0
        TSubclassOf<UARObjectComponent> ObjectComponentClass{}; // 0xE8
        TSubclassOf<UARMeshComponent> MeshComponentClass{}; // 0xF0
        TSubclassOf<UARGeoAnchorComponent> GeoAnchorComponentClass{}; // 0xF8
        UMaterialInterface* DefaultMeshMaterial{}; // 0x100
        UMaterialInterface* DefaultWireframeMeshMaterial{}; // 0x108

        // Functions.
        bool ShouldResetTrackedObjects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:ShouldResetTrackedObjects", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldResetCameraTracking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:ShouldResetCameraTracking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldRenderCameraOverlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:ShouldRenderCameraOverlay", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldEnableCameraTracking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:ShouldEnableCameraTracking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldEnableAutoFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:ShouldEnableAutoFocus", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetWorldMapData(TArray<uint8> WorldMapData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetWorldMapData", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldMapData, TArray<uint8>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSessionTrackingFeatureToEnable(EARSessionTrackingFeature InSessionTrackingFeature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetSessionTrackingFeatureToEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(InSessionTrackingFeature, EARSessionTrackingFeature, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSceneReconstructionMethod(EARSceneReconstruction InSceneReconstructionMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetSceneReconstructionMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InSceneReconstructionMethod, EARSceneReconstruction, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResetTrackedObjects(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetResetTrackedObjects", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResetCameraTracking(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetResetCameraTracking", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFaceTrackingUpdate(EARFaceTrackingUpdate InUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetFaceTrackingUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(InUpdate, EARFaceTrackingUpdate, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFaceTrackingDirection(EARFaceTrackingDirection InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetFaceTrackingDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(InDirection, EARFaceTrackingDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableAutoFocus(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetEnableAutoFocus", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesiredVideoFormat(FARVideoFormat NewFormat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetDesiredVideoFormat", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewFormat.FPS, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewFormat.Width, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewFormat.Height, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCandidateObjectList(TArray<UARCandidateObject*>& InCandidateObjects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:SetCandidateObjectList", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCandidateObjects, TArray<UARCandidateObject*>, 0x0)
        }
        TArray<uint8> GetWorldMapData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetWorldMapData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<uint8>, 0x0)
        }
        EARWorldAlignment GetWorldAlignment()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetWorldAlignment", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARWorldAlignment, 0x0)
        }
        EARSessionType GetSessionType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetSessionType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARSessionType, 0x0)
        }
        EARSceneReconstruction GetSceneReconstructionMethod()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetSceneReconstructionMethod", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARSceneReconstruction, 0x0)
        }
        EARPlaneDetectionMode GetPlaneDetectionMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetPlaneDetectionMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARPlaneDetectionMode, 0x0)
        }
        int32 GetMaxNumSimultaneousImagesTracked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetMaxNumSimultaneousImagesTracked", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        EARLightEstimationMode GetLightEstimationMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetLightEstimationMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARLightEstimationMode, 0x0)
        }
        EARFrameSyncMode GetFrameSyncMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetFrameSyncMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARFrameSyncMode, 0x0)
        }
        EARFaceTrackingUpdate GetFaceTrackingUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetFaceTrackingUpdate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARFaceTrackingUpdate, 0x0)
        }
        EARFaceTrackingDirection GetFaceTrackingDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetFaceTrackingDirection", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARFaceTrackingDirection, 0x0)
        }
        EAREnvironmentCaptureProbeType GetEnvironmentCaptureProbeType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetEnvironmentCaptureProbeType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAREnvironmentCaptureProbeType, 0x0)
        }
        EARSessionTrackingFeature GetEnabledSessionTrackingFeature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetEnabledSessionTrackingFeature", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARSessionTrackingFeature, 0x0)
        }
        FARVideoFormat GetDesiredVideoFormat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetDesiredVideoFormat", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FARVideoFormat, 0x0)
        }
        TArray<UARCandidateObject*> GetCandidateObjectList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetCandidateObjectList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARCandidateObject*>, 0x0)
        }
        TArray<UARCandidateImage*> GetCandidateImageList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:GetCandidateImageList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARCandidateImage*>, 0x0)
        }
        void AddCandidateObject(UARCandidateObject* CandidateObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:AddCandidateObject", 8)
            UE_COPY_PROPERTY_CUSTOM(CandidateObject, UARCandidateObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddCandidateImage(UARCandidateImage* NewCandidateImage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARSessionConfig:AddCandidateImage", 8)
            UE_COPY_PROPERTY_CUSTOM(NewCandidateImage, UARCandidateImage*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
