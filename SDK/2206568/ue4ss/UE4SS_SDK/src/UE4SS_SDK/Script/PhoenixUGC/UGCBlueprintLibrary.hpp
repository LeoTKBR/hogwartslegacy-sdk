#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/PhoenixUGC/RemovableCharacterPieceSlotsMask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCustomizableCharacterDefinition;
    class UDataTable;
    class UObject;
    class UUGCRegistry;
    class UUserWidget;
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUGCBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void LayerCCDOverTarget(UCustomizableCharacterDefinition* NewCCD, UCustomizableCharacterDefinition* TargetCCD, FRemovableCharacterPieceSlotsMask SlotsToRemove, bool bIncludeHead)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCBlueprintLibrary:LayerCCDOverTarget", 21)
            UE_SET_STATIC_SELF("/Script/PhoenixUGC.Default__UGCBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(NewCCD, UCustomizableCharacterDefinition*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetCCD, UCustomizableCharacterDefinition*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SlotsToRemove.BitMask, 0x10, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeHead, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static UUGCRegistry* GetUGCRegistry(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCBlueprintLibrary:GetUGCRegistry", 16)
            UE_SET_STATIC_SELF("/Script/PhoenixUGC.Default__UGCBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUGCRegistry*, 0x8)
        }
        static UDataTable* GetUGCDataTable(UDataTable* BaseTable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCBlueprintLibrary:GetUGCDataTable", 16)
            UE_SET_STATIC_SELF("/Script/PhoenixUGC.Default__UGCBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BaseTable, UDataTable*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDataTable*, 0x8)
        }
        static UWidget* GetChildWidgetByName(UUserWidget* ParentWidget, FName& WidgetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhoenixUGC.UGCBlueprintLibrary:GetChildWidgetByName", 24)
            UE_SET_STATIC_SELF("/Script/PhoenixUGC.Default__UGCBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParentWidget, UUserWidget*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WidgetName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x10)
        }
    };


}
