#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/LODViewerInfos.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhoenixSignificanceManager;
    class USkeletalMesh;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULODViewerManager : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static TArray<FString> PopulateListOfSkeletalMeshes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:PopulateListOfSkeletalMeshes", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static int32 GetSkeletalMeshPredictedLODLevel(USkeletalMeshComponent* SkeletalMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:GetSkeletalMeshPredictedLODLevel", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FName GetObjectPathByString(FString& AssetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:GetObjectPathByString", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(AssetName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static int32 GetNumLODsForViewer(USkeletalMesh* SkeletalMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:GetNumLODsForViewer", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static TArray<FLODViewerInfos> GetLODInfoFromSkeletalMesh(USkeletalMesh* SkeletalMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:GetLODInfoFromSkeletalMesh", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLODViewerInfos>, 0x8)
        }
        static float ComputeScreenRadius(FVector& Origin, float Radius, FVector& ViewOrigin, UPhoenixSignificanceManager* SigManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:ComputeScreenRadius", 44)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SigManager, UPhoenixSignificanceManager*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ViewOrigin, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x28)
        }
        static float ComputePixelsOnScreen(float ScreenDiameter, float ResolutionMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:ComputePixelsOnScreen", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(ScreenDiameter, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResolutionMax, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static TArray<float> CalculateLODDistancesFromSphereRadius(TArray<float> LODScreenSizes, float Radius, UPhoenixSignificanceManager* SigManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LODViewerManager:CalculateLODDistancesFromSphereRadius", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LODViewerManager")
            UE_COPY_PROPERTY_CUSTOM(LODScreenSizes, TArray<float>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SigManager, UPhoenixSignificanceManager*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x20)
        }
    };


}
