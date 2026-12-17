#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UVendorStock : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        void RefreshVendor(FName Vendor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorStock:RefreshVendor", 8)
            UE_COPY_PROPERTY_CUSTOM(Vendor, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshAllVendors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VendorStock:RefreshAllVendors", 0)
            UE_CALL_FUNCTION()
        }
    };


}
