#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyProperty.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterKeyBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void MaterialPermuterKeySplit(FMaterialPermuterKey Key, FName& Group, FName& SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MaterialPermuterKeySplit", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubType, FName, 0x18)
        }
        static void MaterialPermuterKeyIsValid(FMaterialPermuterKey Key, bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MaterialPermuterKeyIsValid", 17)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x10)
        }
        static void MaterialPermuterKeyDropdownSplit(FMaterialPermuterKeyProperty KeyDropdown, FName& Group, FName& SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MaterialPermuterKeyDropdownSplit", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubType, FName, 0x18)
        }
        static void MaterialPermuterKeyDropdownIsValid(FMaterialPermuterKeyProperty KeyDropdown, bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MaterialPermuterKeyDropdownIsValid", 17)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x10)
        }
        static FString MakeMaterialPermuterKeyHashString(FMaterialPermuterKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MakeMaterialPermuterKeyHashString", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FName MakeMaterialPermuterKeyHash(FMaterialPermuterKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MakeMaterialPermuterKeyHash", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FMaterialPermuterKey MakeMaterialPermuterKeyFromKeyDropdown(FMaterialPermuterKeyProperty KeyDropdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MakeMaterialPermuterKeyFromKeyDropdown", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x10)
        }
        static FMaterialPermuterKey MakeMaterialPermuterKeyFromGroupSubType(FName Group, FName SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MakeMaterialPermuterKeyFromGroupSubType", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubType, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x10)
        }
        static FString MakeMaterialPermuterKeyDropdownHashString(FMaterialPermuterKeyProperty KeyDropdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MakeMaterialPermuterKeyDropdownHashString", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FName MakeMaterialPermuterKeyDropdownHash(FMaterialPermuterKeyProperty KeyDropdown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterKeyBlueprintLibrary:MakeMaterialPermuterKeyDropdownHash", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterKeyBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
    };


}
