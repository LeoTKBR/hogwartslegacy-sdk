#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <UE4SS_SDK/Script/Toolset/ToolRecord.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AInventoryItemTool;
    class UInventoryItemToolRecord;

    // Super Size: 0x50
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UInventoryItemToolRecord : public WSDK::UToolRecord
    {
    public:
        // Properties.
        TSoftClassPtr<AInventoryItemTool> InventoryItemTool{}; // 0x50
        FMulticastScriptDelegate OnLoadComplete{}; // 0x78
        uint8 padding_1[0x8]{}; // 0x88

        // Functions.
        void LoadComplete__DelegateSignature(UInventoryItemToolRecord* ToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemToolRecord:LoadComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ToolRecord, UInventoryItemToolRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemToolRecord:LoadComplete", 0)
            UE_CALL_FUNCTION()
        }
        bool IsLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryItemToolRecord:IsLoaded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
