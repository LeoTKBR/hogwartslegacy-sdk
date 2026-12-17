#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPageStack;

    // Super Size: 0x370
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UInGameMenuScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        UPageStack* ThePageStack{}; // 0x370
        bool NeedsAutosave{}; // 0x378
        uint8 padding_1[0x7]{}; // 0x379

        // Functions.
        void SetButtonLegend(TArray<FLegendItemData>& Legend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InGameMenuScreen:SetButtonLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Legend, TArray<FLegendItemData>, 0x0)
        }
        void MarkNeedsAutosave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InGameMenuScreen:MarkNeedsAutosave", 0)
            UE_CALL_FUNCTION()
        }
        void ExitPauseMenu(bool SkipFade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InGameMenuScreen:ExitPauseMenu", 1)
            UE_COPY_PROPERTY_CUSTOM(SkipFade, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
