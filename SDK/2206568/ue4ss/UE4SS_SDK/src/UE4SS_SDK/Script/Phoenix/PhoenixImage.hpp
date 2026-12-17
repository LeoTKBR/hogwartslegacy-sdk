#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/UMG/Image.hpp>

namespace WSDK
{
    // Super Size: 0x210
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixImage : public WSDK::UImage
    {
    public:
        // Properties.
        FDataTableRowHandle ColorTag{}; // 0x210
        uint8 padding_1[0x8]{}; // 0x220

        // Functions.
        void SetColorTag(FDataTableRowHandle NewColorTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixImage:SetColorTag", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDataTable*, NewColorTag.DataTable, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewColorTag.RowName, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
