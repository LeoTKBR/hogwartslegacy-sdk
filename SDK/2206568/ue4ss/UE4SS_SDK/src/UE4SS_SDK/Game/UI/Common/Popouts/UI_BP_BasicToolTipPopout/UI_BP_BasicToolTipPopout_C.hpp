#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UUI_BP_LegendBox_C;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BasicToolTipPopout_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_LegendBox_C* Legend{}; // 0x268

        // Functions.
        void AddToolTipData(FString& NewCallout, FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popouts/UI_BP_BasicToolTipPopout.UI_BP_BasicToolTipPopout_C:AddToolTipData", 32)
            UE_COPY_PROPERTY_CUSTOM(NewCallout, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
