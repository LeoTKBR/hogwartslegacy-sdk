#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/LayerInfoWeight.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULandscapeHeightfieldCollisionComponent;
    class UPhysicalMaterial;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeUtils : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void LogLandscapeComponentLayerInfoData(ULandscapeHeightfieldCollisionComponent* LandColComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeUtils:LogLandscapeComponentLayerInfoData", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LandscapeUtils")
            UE_COPY_PROPERTY_CUSTOM(LandColComponent, ULandscapeHeightfieldCollisionComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<FLayerInfoWeight> LineTraceForLayerInfoWeight(FVector Start, FVector End)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeUtils:LineTraceForLayerInfoWeight", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LandscapeUtils")
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLayerInfoWeight>, 0x18)
        }
        static float GetWetnessFromLayerInfoData(ULandscapeHeightfieldCollisionComponent* LandColComponent, FVector& InLocation, TArray<FString>& InWetnessLayerInfoNames, UPhysicalMaterial*& OutPhysMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeUtils:GetWetnessFromLayerInfoData", 52)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LandscapeUtils")
            UE_COPY_PROPERTY_CUSTOM(LandColComponent, ULandscapeHeightfieldCollisionComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(InWetnessLayerInfoNames, TArray<FString>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPhysMaterial, UPhysicalMaterial*, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x30)
        }
        static TArray<FLayerInfoWeight> GetLandscapeComponentLayerInfoData(ULandscapeHeightfieldCollisionComponent* LandColComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeUtils:GetLandscapeComponentLayerInfoData", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LandscapeUtils")
            UE_COPY_PROPERTY_CUSTOM(LandColComponent, ULandscapeHeightfieldCollisionComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLayerInfoWeight>, 0x8)
        }
        static void ClearLandscapeComponentLayerInfoData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeUtils:ClearLandscapeComponentLayerInfoData", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LandscapeUtils")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
