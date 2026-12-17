#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BlueprintFunctionLibrary_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetSaveWarningString(UObject* __WorldContext, FString& SaveWarning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_BlueprintFunctionLibrary.UI_BP_BlueprintFunctionLibrary_C:GetSaveWarningString", 24)
            UE_SET_STATIC_SELF("/Game/UI/UI_BP_BlueprintFunctionLibrary.Default__UI_BP_BlueprintFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SaveWarning, FString, 0x8)
        }
        static void ContainsBannedWord(FString& inString, TArray<FString>& BannedWords, bool CheckSubstrings, UObject* __WorldContext, bool& ContainsBanned)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_BlueprintFunctionLibrary.UI_BP_BlueprintFunctionLibrary_C:ContainsBannedWord", 49)
            UE_SET_STATIC_SELF("/Game/UI/UI_BP_BlueprintFunctionLibrary.Default__UI_BP_BlueprintFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CheckSubstrings, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BannedWords, TArray<FString>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ContainsBanned, bool, 0x30)
        }
        static void GetHouseColors(UObject* __WorldContext, FLinearColor& HouseColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_BlueprintFunctionLibrary.UI_BP_BlueprintFunctionLibrary_C:GetHouseColors", 24)
            UE_SET_STATIC_SELF("/Game/UI/UI_BP_BlueprintFunctionLibrary.Default__UI_BP_BlueprintFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HouseColor, FLinearColor, 0x8)
        }
    };


}
