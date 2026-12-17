#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UUI_BP_LegendBox_C;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LegendPopout_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_BP_LegendBox_C* LegendBox{}; // 0x270

        // Functions.
        void SetLegend(TArray<FString>& CalloutArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popouts/UI_BP_LegendPopout.UI_BP_LegendPopout_C:SetLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CalloutArray, TArray<FString>, 0x0)
        }
        void I_SetButtonLegend(TArray<FString>& LegendArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popouts/UI_BP_LegendPopout.UI_BP_LegendPopout_C:I_SetButtonLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendArray, TArray<FString>, 0x0)
        }
        void ExecuteUbergraph_UI_BP_LegendPopout(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Popouts/UI_BP_LegendPopout.UI_BP_LegendPopout_C:ExecuteUbergraph_UI_BP_LegendPopout", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
