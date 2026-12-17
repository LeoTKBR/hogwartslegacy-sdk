#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstance.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhysicalMaterialMask;
    class UTexture;

    // Super Size: 0x430
    // Size: 0x438 (unaligned: 0x438, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialInstanceConstant : public WSDK::UMaterialInstance
    {
    public:
        // Properties.
        UPhysicalMaterialMask* PhysMaterialMask{}; // 0x430

        // Functions.
        FLinearColor K2_GetVectorParameterValue(FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceConstant:K2_GetVectorParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x8)
        }
        UTexture* K2_GetTextureParameterValue(FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceConstant:K2_GetTextureParameterValue", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x8)
        }
        float K2_GetScalarParameterValue(FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MaterialInstanceConstant:K2_GetScalarParameterValue", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
