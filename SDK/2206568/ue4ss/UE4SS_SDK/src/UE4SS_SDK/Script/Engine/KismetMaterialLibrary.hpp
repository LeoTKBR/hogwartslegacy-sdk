#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EMIDCreationFlags.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UMaterialParameterCollection;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetMaterialLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetVectorParameterValue(UObject* WorldContextObject, UMaterialParameterCollection* Collection, FName ParameterName, FLinearColor& ParameterValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMaterialLibrary:SetVectorParameterValue", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMaterialLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Collection, UMaterialParameterCollection*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterValue, FLinearColor, 0x18)
        }
        static void SetScalarParameterValue(UObject* WorldContextObject, UMaterialParameterCollection* Collection, FName ParameterName, float ParameterValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMaterialLibrary:SetScalarParameterValue", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMaterialLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Collection, UMaterialParameterCollection*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ParameterValue, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static FLinearColor GetVectorParameterValue(UObject* WorldContextObject, UMaterialParameterCollection* Collection, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMaterialLibrary:GetVectorParameterValue", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMaterialLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Collection, UMaterialParameterCollection*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x18)
        }
        static float GetScalarParameterValue(UObject* WorldContextObject, UMaterialParameterCollection* Collection, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMaterialLibrary:GetScalarParameterValue", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMaterialLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Collection, UMaterialParameterCollection*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static UMaterialInstanceDynamic* CreateDynamicMaterialInstance(UObject* WorldContextObject, UMaterialInterface* Parent, FName OptionalName, EMIDCreationFlags CreationFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetMaterialLibrary:CreateDynamicMaterialInstance", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetMaterialLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Parent, UMaterialInterface*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OptionalName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CreationFlags, EMIDCreationFlags, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x20)
        }
    };


}
