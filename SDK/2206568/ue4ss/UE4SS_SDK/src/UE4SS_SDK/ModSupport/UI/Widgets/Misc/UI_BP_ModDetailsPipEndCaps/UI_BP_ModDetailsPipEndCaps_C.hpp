#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixImage;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x281, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModDetailsPipEndCaps_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UPhoenixImage* PIP{}; // 0x270
        UPhoenixImage* PipBack{}; // 0x278
        bool ShowPip{}; // 0x280

        // Functions.
        void UpdateShowPip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipEndCaps.UI_BP_ModDetailsPipEndCaps_C:UpdateShowPip", 0)
            UE_CALL_FUNCTION()
        }
        void SetShowPip(bool ShowPip)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipEndCaps.UI_BP_ModDetailsPipEndCaps_C:SetShowPip", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowPip, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipEndCaps.UI_BP_ModDetailsPipEndCaps_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModDetailsPipEndCaps(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipEndCaps.UI_BP_ModDetailsPipEndCaps_C:ExecuteUbergraph_UI_BP_ModDetailsPipEndCaps", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
