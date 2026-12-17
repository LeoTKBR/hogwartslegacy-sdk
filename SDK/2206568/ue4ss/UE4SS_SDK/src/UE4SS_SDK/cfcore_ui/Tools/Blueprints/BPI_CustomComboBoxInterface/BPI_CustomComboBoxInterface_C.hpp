#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_CustomComboBoxInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnOptionSelectedInterface(FString& Option, int64 ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Tools/Blueprints/BPI_CustomComboBoxInterface.BPI_CustomComboBoxInterface_C:OnOptionSelectedInterface", 24)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
