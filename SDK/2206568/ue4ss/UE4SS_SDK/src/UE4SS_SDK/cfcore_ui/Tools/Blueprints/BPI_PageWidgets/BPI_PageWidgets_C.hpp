#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_PageWidgets_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateSearch(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPI_PageWidgets.BPI_PageWidgets_C:UpdateSearch", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSearch(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPI_PageWidgets.BPI_PageWidgets_C:OnSearch", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
