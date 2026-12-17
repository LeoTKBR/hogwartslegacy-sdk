#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameLinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameScalar.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingCustomBlendablesLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool GetGlobalLightingCustomBlendableScalarName(UObject* WorldContextObject, FName ScalarName, float& ScalarValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetGlobalLightingCustomBlendableScalarName", 21)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScalarName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalarValue, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool GetGlobalLightingCustomBlendableScalar(UObject* WorldContextObject, FGlobalLightingCustomBlendableNameScalar Scalar, float& ScalarValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetGlobalLightingCustomBlendableScalar", 29)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalarValue, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool GetGlobalLightingCustomBlendableLinearColorName(UObject* WorldContextObject, FName ColorName, FLinearColor& ColorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetGlobalLightingCustomBlendableLinearColorName", 33)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ColorName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ColorValue, FLinearColor, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetGlobalLightingCustomBlendableLinearColor(UObject* WorldContextObject, FGlobalLightingCustomBlendableNameLinearColor Color, FLinearColor& ColorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetGlobalLightingCustomBlendableLinearColor", 41)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ColorValue, FLinearColor, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool GetDefaultGlobalLightingCustomBlendableScalarName(FName ScalarName, float& ScalarValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetDefaultGlobalLightingCustomBlendableScalarName", 13)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_COPY_PROPERTY_CUSTOM(ScalarName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalarValue, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool GetDefaultGlobalLightingCustomBlendableScalar(FGlobalLightingCustomBlendableNameScalar Scalar, float& ScalarValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetDefaultGlobalLightingCustomBlendableScalar", 21)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalarValue, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool GetDefaultGlobalLightingCustomBlendableLinearColorName(FName ColorName, FLinearColor& ColorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetDefaultGlobalLightingCustomBlendableLinearColorName", 25)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_COPY_PROPERTY_CUSTOM(ColorName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ColorValue, FLinearColor, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool GetDefaultGlobalLightingCustomBlendableLinearColor(FGlobalLightingCustomBlendableNameLinearColor Color, FLinearColor& ColorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.GlobalLightingCustomBlendablesLibrary:GetDefaultGlobalLightingCustomBlendableLinearColor", 33)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__GlobalLightingCustomBlendablesLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ColorValue, FLinearColor, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
    };


}
