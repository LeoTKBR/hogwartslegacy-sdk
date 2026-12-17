#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialDefaultParameters.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialDefaultParametersBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetMaterialDefaultVectorParameter(FMaterialDefaultParameters& MaterialDefaultParameters, FName ParameterName, FLinearColor& DefaultValue, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MaterialDefaultParametersBlueprintLibrary:GetMaterialDefaultVectorParameter", 265)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MaterialDefaultParametersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialDefaultParameters, FMaterialDefaultParameters, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, FLinearColor, 0xF8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x108)
        }
        static void GetMaterialDefaultTextureParameter(FMaterialDefaultParameters& MaterialDefaultParameters, FName ParameterName, UTexture*& DefaultValue, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MaterialDefaultParametersBlueprintLibrary:GetMaterialDefaultTextureParameter", 257)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MaterialDefaultParametersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialDefaultParameters, FMaterialDefaultParameters, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, UTexture*, 0xF8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x100)
        }
        static void GetMaterialDefaultScalarParameter(FMaterialDefaultParameters& MaterialDefaultParameters, FName ParameterName, float& DefaultValue, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MaterialDefaultParametersBlueprintLibrary:GetMaterialDefaultScalarParameter", 253)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MaterialDefaultParametersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialDefaultParameters, FMaterialDefaultParameters, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, float, 0xF8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xFC)
        }
        static void GetMaterialDefaultParameters(UMaterialInterface* Material, FMaterialDefaultParameters& MaterialDefaultParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MaterialDefaultParametersBlueprintLibrary:GetMaterialDefaultParameters", 248)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MaterialDefaultParametersBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialDefaultParameters, FMaterialDefaultParameters, 0x8)
        }
    };


}
