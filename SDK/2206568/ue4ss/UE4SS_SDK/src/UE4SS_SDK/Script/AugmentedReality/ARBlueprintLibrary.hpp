#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARCameraIntrinsics.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARPose2D.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSessionStatus.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTraceResult.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARVideoFormat.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARCaptureType.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARObjectClassification.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSceneReconstruction.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSessionTrackingFeature.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARSessionType.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTextureType.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTrackingQuality.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARTrackingQualityReason.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARWorldMappingState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UARCandidateImage;
    class UAREnvironmentCaptureProbe;
    class UARLightEstimate;
    class UARPin;
    class UARPlaneGeometry;
    class UARSessionConfig;
    class UARTexture;
    class UARTextureCameraDepth;
    class UARTextureCameraImage;
    class UARTrackedGeometry;
    class UARTrackedImage;
    class UARTrackedPoint;
    class UARTrackedPose;
    class UObject;
    class USceneComponent;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UARBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnpinComponent(USceneComponent* ComponentToUnpin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:UnpinComponent", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ComponentToUnpin, USceneComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool ToggleARCapture(bool bOnOff, EARCaptureType CaptureType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:ToggleARCapture", 3)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(bOnOff, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CaptureType, EARCaptureType, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static void StopARSession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:StopARSession", 0)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartARSession(UARSessionConfig* SessionConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:StartARSession", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SessionConfig, UARSessionConfig*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetEnabledXRCamera(bool bOnOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:SetEnabledXRCamera", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(bOnOff, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetARWorldScale(float InWorldScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:SetARWorldScale", 4)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldScale, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetARWorldOriginLocationAndRotation(FVector OriginLocation, FRotator OriginRotation, bool bIsTransformInWorldSpace, bool bMaintainUpDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:SetARWorldOriginLocationAndRotation", 26)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_VECTOR(OriginLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OriginRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OriginRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, OriginRotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsTransformInWorldSpace, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bMaintainUpDirection, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAlignmentTransform(FTransform& InAlignmentTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:SetAlignmentTransform", 48)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAlignmentTransform, FTransform, 0x0)
        }
        static bool SaveARPinToLocalStore(FName InSaveName, UARPin* InPin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:SaveARPinToLocalStore", 17)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InSaveName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPin, UARPin*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FIntPoint ResizeXRCamera(FIntPoint& InSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:ResizeXRCamera", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSize, FIntPoint, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x8)
        }
        static void RemovePin(UARPin* PinToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:RemovePin", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(PinToRemove, UARPin*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveARPinFromLocalStore(FName InSaveName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:RemoveARPinFromLocalStore", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InSaveName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveAllARPinsFromLocalStore()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:RemoveAllARPinsFromLocalStore", 0)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static UARPin* PinComponentToTraceResult(USceneComponent* ComponentToPin, FARTraceResult& TraceResult, FName DebugName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:PinComponentToTraceResult", 128)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ComponentToPin, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DebugName, FName, 0x70)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceResult, FARTraceResult, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UARPin*, 0x78)
        }
        static bool PinComponentToARPin(USceneComponent* ComponentToPin, UARPin* Pin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:PinComponentToARPin", 17)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ComponentToPin, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pin, UARPin*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static UARPin* PinComponent(USceneComponent* ComponentToPin, FTransform& PinToWorldTransform, UARTrackedGeometry* TrackedGeometry, FName DebugName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:PinComponent", 88)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ComponentToPin, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackedGeometry, UARTrackedGeometry*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(DebugName, FName, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PinToWorldTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UARPin*, 0x50)
        }
        static void PauseARSession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:PauseARSession", 0)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static TMap<FName, UARPin*> LoadARPinsFromLocalStore()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:LoadARPinsFromLocalStore", 80)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, UARPin*), 0x0)
        }
        static TArray<FARTraceResult> LineTraceTrackedObjects3D(FVector Start, FVector End, bool bTestFeaturePoints, bool bTestGroundPlane, bool bTestPlaneExtents, bool bTestPlaneBoundaryPolygon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:LineTraceTrackedObjects3D", 48)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bTestFeaturePoints, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bTestGroundPlane, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bTestPlaneExtents, bool, 0x1A)
            UE_COPY_PROPERTY_CUSTOM(bTestPlaneBoundaryPolygon, bool, 0x1B)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FARTraceResult>, 0x20)
        }
        static TArray<FARTraceResult> LineTraceTrackedObjects(FVector2D ScreenCoord, bool bTestFeaturePoints, bool bTestGroundPlane, bool bTestPlaneExtents, bool bTestPlaneBoundaryPolygon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:LineTraceTrackedObjects", 32)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenCoord.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ScreenCoord.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bTestFeaturePoints, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bTestGroundPlane, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bTestPlaneExtents, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bTestPlaneBoundaryPolygon, bool, 0xB)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FARTraceResult>, 0x10)
        }
        static bool IsSessionTypeSupported(EARSessionType sessionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:IsSessionTypeSupported", 2)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(sessionType, EARSessionType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsSessionTrackingFeatureSupported(EARSessionType sessionType, EARSessionTrackingFeature SessionTrackingFeature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:IsSessionTrackingFeatureSupported", 3)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(sessionType, EARSessionType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SessionTrackingFeature, EARSessionTrackingFeature, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool IsSceneReconstructionSupported(EARSessionType sessionType, EARSceneReconstruction SceneReconstructionMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:IsSceneReconstructionSupported", 3)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(sessionType, EARSessionType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SceneReconstructionMethod, EARSceneReconstruction, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool IsARSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:IsARSupported", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsARPinLocalStoreSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:IsARPinLocalStoreSupported", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsARPinLocalStoreReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:IsARPinLocalStoreReady", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static EARWorldMappingState GetWorldMappingStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetWorldMappingStatus", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARWorldMappingState, 0x0)
        }
        static EARTrackingQualityReason GetTrackingQualityReason()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetTrackingQualityReason", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARTrackingQualityReason, 0x0)
        }
        static EARTrackingQuality GetTrackingQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetTrackingQuality", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARTrackingQuality, 0x0)
        }
        static TArray<FARVideoFormat> GetSupportedVideoFormats(EARSessionType sessionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetSupportedVideoFormats", 24)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(sessionType, EARSessionType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FARVideoFormat>, 0x8)
        }
        static UARSessionConfig* GetSessionConfig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetSessionConfig", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARSessionConfig*, 0x0)
        }
        static TArray<FVector> GetPointCloud()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetPointCloud", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
        static UARTexture* GetPersonSegmentationImage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetPersonSegmentationImage", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARTexture*, 0x0)
        }
        static UARTexture* GetPersonSegmentationDepthImage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetPersonSegmentationDepthImage", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARTexture*, 0x0)
        }
        static bool GetObjectClassificationAtLocation(FVector& InWorldLocation, EARObjectClassification& OutClassification, FVector& OutClassificationLocation, float MaxLocationDiff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetObjectClassificationAtLocation", 33)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MaxLocationDiff, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutClassification, EARObjectClassification, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutClassificationLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static int32 GetNumberOfTrackedFacesSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetNumberOfTrackedFacesSupported", 4)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static UARLightEstimate* GetCurrentLightEstimate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetCurrentLightEstimate", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARLightEstimate*, 0x0)
        }
        static bool GetCameraIntrinsics(FARCameraIntrinsics& OutCameraIntrinsics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetCameraIntrinsics", 25)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCameraIntrinsics, FARCameraIntrinsics, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static UARTextureCameraImage* GetCameraImage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetCameraImage", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARTextureCameraImage*, 0x0)
        }
        static UARTextureCameraDepth* GetCameraDepth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetCameraDepth", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARTextureCameraDepth*, 0x0)
        }
        static float GetARWorldScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetARWorldScale", 4)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static UARTexture* GetARTexture(EARTextureType TextureType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetARTexture", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TextureType, EARTextureType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARTexture*, 0x8)
        }
        static FARSessionStatus GetARSessionStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetARSessionStatus", 24)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FARSessionStatus, 0x0)
        }
        static TArray<UARTrackedPose*> GetAllTrackedPoses()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllTrackedPoses", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARTrackedPose*>, 0x0)
        }
        static TArray<UARTrackedPoint*> GetAllTrackedPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllTrackedPoints", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARTrackedPoint*>, 0x0)
        }
        static TArray<UARPlaneGeometry*> GetAllTrackedPlanes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllTrackedPlanes", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARPlaneGeometry*>, 0x0)
        }
        static TArray<UARTrackedImage*> GetAllTrackedImages()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllTrackedImages", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARTrackedImage*>, 0x0)
        }
        static TArray<UAREnvironmentCaptureProbe*> GetAllTrackedEnvironmentCaptureProbes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllTrackedEnvironmentCaptureProbes", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UAREnvironmentCaptureProbe*>, 0x0)
        }
        static TArray<FARPose2D> GetAllTracked2DPoses()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllTracked2DPoses", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FARPose2D>, 0x0)
        }
        static TArray<UARPin*> GetAllPins()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllPins", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARPin*>, 0x0)
        }
        static TArray<UARTrackedGeometry*> GetAllGeometriesByClass(TSubclassOf<UARTrackedGeometry> GeometryClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllGeometriesByClass", 24)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GeometryClass, TSubclassOf<UARTrackedGeometry>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARTrackedGeometry*>, 0x8)
        }
        static TArray<UARTrackedGeometry*> GetAllGeometries()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAllGeometries", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARTrackedGeometry*>, 0x0)
        }
        static FTransform GetAlignmentTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:GetAlignmentTransform", 48)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        static TArray<UARTrackedPoint*> FindTrackedPointsByName(FString& PointName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:FindTrackedPointsByName", 32)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(PointName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UARTrackedPoint*>, 0x10)
        }
        static void DebugDrawTrackedGeometry(UARTrackedGeometry* TrackedGeometry, UObject* WorldContextObject, FLinearColor Color, float OutlineThickness, float PersistForSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:DebugDrawTrackedGeometry", 40)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TrackedGeometry, UARTrackedGeometry*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(OutlineThickness, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(PersistForSeconds, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DebugDrawPin(UARPin* ARPin, UObject* WorldContextObject, FLinearColor Color, float Scale, float PersistForSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:DebugDrawPin", 40)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ARPin, UARPin*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(PersistForSeconds, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CalculateClosestIntersection(TArray<FVector>& StartPoints, TArray<FVector>& EndPoints, FVector& ClosestIntersection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:CalculateClosestIntersection", 44)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StartPoints, TArray<FVector>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EndPoints, TArray<FVector>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClosestIntersection, FVector, 0x20)
        }
        static void CalculateAlignmentTransform(FTransform& TransformInFirstCoordinateSystem, FTransform& TransformInSecondCoordinateSystem, FTransform& AlignmentTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:CalculateAlignmentTransform", 144)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformInFirstCoordinateSystem, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformInSecondCoordinateSystem, FTransform, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(AlignmentTransform, FTransform, 0x60)
        }
        static bool AddTrackedPointWithName(FTransform& WorldTransform, FString& PointName, bool bDeletePointsWithSameName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:AddTrackedPointWithName", 66)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(PointName, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bDeletePointsWithSameName, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldTransform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        static UARCandidateImage* AddRuntimeCandidateImage(UARSessionConfig* SessionConfig, UTexture2D* CandidateTexture, FString& FriendlyName, float PhysicalWidth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:AddRuntimeCandidateImage", 48)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SessionConfig, UARSessionConfig*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CandidateTexture, UTexture2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FriendlyName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PhysicalWidth, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARCandidateImage*, 0x28)
        }
        static bool AddManualEnvironmentCaptureProbe(FVector Location, FVector Extent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBlueprintLibrary:AddManualEnvironmentCaptureProbe", 25)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARBlueprintLibrary")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_VECTOR(Extent, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
