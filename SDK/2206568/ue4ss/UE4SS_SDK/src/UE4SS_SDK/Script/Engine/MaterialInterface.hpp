#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialParameterAssociation.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassMaterialInterfaceSettings.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialTextureInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAssetUserData;
    class UMaterial;
    class UMaterialFunctionInterface;
    class UPhysicalMaterial;
    class UPhysicalMaterialMask;
    class USubsurfaceProfile;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        USubsurfaceProfile* SubsurfaceProfile{}; // 0x38
        uint8 padding_2[0x10]{}; // 0x40
        FLightmassMaterialInterfaceSettings LightmassSettings{}; // 0x50
        TArray<FMaterialTextureInfo> TextureStreamingData{}; // 0x60
        TArray<UAssetUserData*> AssetUserData{}; // 0x70
        uint8 padding_3[0x18]{}; // 0x80

        // Functions.
        void SetForceMipLevelsToBeResident(bool OverrideForceMiplevelsToBeResident, bool bForceMiplevelsToBeResidentValue, float ForceDuration, int32 CinematicTextureGroups, bool bFastResponse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInterface:SetForceMipLevelsToBeResident", 13)
            UE_COPY_PROPERTY_CUSTOM(OverrideForceMiplevelsToBeResident, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceMiplevelsToBeResidentValue, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ForceDuration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CinematicTextureGroups, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bFastResponse, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        UPhysicalMaterialMask* GetPhysicalMaterialMask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInterface:GetPhysicalMaterialMask", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhysicalMaterialMask*, 0x0)
        }
        UPhysicalMaterial* GetPhysicalMaterialFromMap(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInterface:GetPhysicalMaterialFromMap", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhysicalMaterial*, 0x8)
        }
        UPhysicalMaterial* GetPhysicalMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInterface:GetPhysicalMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhysicalMaterial*, 0x0)
        }
        FMaterialParameterInfo GetParameterInfo(TEnumAsByte<EMaterialParameterAssociation> Association, FName ParameterName, UMaterialFunctionInterface* LayerFunction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInterface:GetParameterInfo", 40)
            UE_COPY_PROPERTY_CUSTOM(Association, TEnumAsByte<EMaterialParameterAssociation>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(LayerFunction, UMaterialFunctionInterface*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialParameterInfo, 0x18)
        }
        UMaterial* GetBaseMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInterface:GetBaseMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterial*, 0x0)
        }
    };


}
