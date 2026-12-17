#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/CFCoreThemeRowData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreThemeSettings : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void CommitThemeData(UDataTable* themeDataTable, FString& themeName, FCFCoreThemeRowData& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.CFCoreThemeSettings:CommitThemeData", 280)
            UE_SET_STATIC_SELF("/Script/cfcore_ui.Default__CFCoreThemeSettings")
            UE_COPY_PROPERTY_CUSTOM(themeDataTable, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(themeName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FCFCoreThemeRowData, 0x18)
        }
    };


}
