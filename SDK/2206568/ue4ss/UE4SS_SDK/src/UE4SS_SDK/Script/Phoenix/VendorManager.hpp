#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/UnavailableIconInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/VendorInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;
    class UVendorManager;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UVendorManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate VendorBroomPreviewClassLoaded{}; // 0x28
        uint8 padding_1[0xA8]{}; // 0x38
        UDataTable* VendorBroomPreviewDataTable{}; // 0xE0
        UDataTable* VendorBroomPreviewCompositeDataTable{}; // 0xE8

        // Functions.
        static void ReloadVendorStock(FName VendorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:ReloadVendorStock", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VendorManager")
            UE_COPY_PROPERTY_CUSTOM(VendorID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RefreshVendorStockIfNeeded(FName Vendor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:RefreshVendorStockIfNeeded", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VendorManager")
            UE_COPY_PROPERTY_CUSTOM(Vendor, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RefreshVendorStock(FName Vendor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:RefreshVendorStock", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VendorManager")
            UE_COPY_PROPERTY_CUSTOM(Vendor, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void LoadVendorBroomPreviewActorClass(FName BroomID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:LoadVendorBroomPreviewActorClass", 8)
            UE_COPY_PROPERTY_CUSTOM(BroomID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FUnavailableIconInfo> GetUnavailableVendorItems(FName VendorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:GetUnavailableVendorItems", 24)
            UE_COPY_PROPERTY_CUSTOM(VendorID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FUnavailableIconInfo>, 0x8)
        }
        static UVendorManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VendorManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UVendorManager*, 0x0)
        }
        static TArray<FVendorInfo> BP_GetVendorsSellingItem(FName ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorManager:BP_GetVendorsSellingItem", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VendorManager")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVendorInfo>, 0x8)
        }
    };


}
