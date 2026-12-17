#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDatasmithAssetUserData;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithContentBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FString GetDatasmithUserDataValueForKey(UObject* Object, FName Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DatasmithContent.DatasmithContentBlueprintLibrary:GetDatasmithUserDataValueForKey", 32)
            UE_SET_STATIC_SELF("/Script/DatasmithContent.Default__DatasmithContentBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static void GetDatasmithUserDataKeysAndValuesForValue(UObject* Object, FString& StringToMatch, TArray<FName>& OutKeys, TArray<FString>& OutValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DatasmithContent.DatasmithContentBlueprintLibrary:GetDatasmithUserDataKeysAndValuesForValue", 56)
            UE_SET_STATIC_SELF("/Script/DatasmithContent.Default__DatasmithContentBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StringToMatch, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutKeys, TArray<FName>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValues, TArray<FString>, 0x28)
        }
        static UDatasmithAssetUserData* GetDatasmithUserData(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DatasmithContent.DatasmithContentBlueprintLibrary:GetDatasmithUserData", 16)
            UE_SET_STATIC_SELF("/Script/DatasmithContent.Default__DatasmithContentBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDatasmithAssetUserData*, 0x8)
        }
    };


}
