#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldFilterType.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldSystemMetaData.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UFieldSystemMetaDataFilter;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFieldSystemMetaDataFilter : public WSDK::UFieldSystemMetaData
    {
    public:
        // Properties.
        TEnumAsByte<EFieldFilterType> FilterType{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1

        // Functions.
        UFieldSystemMetaDataFilter* SetMetaDataFilterType(TEnumAsByte<EFieldFilterType> FilterType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemMetaDataFilter:SetMetaDataFilterType", 16)
            UE_COPY_PROPERTY_CUSTOM(FilterType, TEnumAsByte<EFieldFilterType>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFieldSystemMetaDataFilter*, 0x8)
        }
    };


}
