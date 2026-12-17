#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UModGameSupport : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static UDataTable* GetCompositeDataTableFromBase(UDataTable* BaseTable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModGameSupport:GetCompositeDataTableFromBase", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ModGameSupport")
            UE_COPY_PROPERTY_CUSTOM(BaseTable, UDataTable*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDataTable*, 0x8)
        }
    };


}
