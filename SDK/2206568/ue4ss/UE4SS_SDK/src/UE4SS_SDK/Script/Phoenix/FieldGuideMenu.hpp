#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UFieldGuideMenu : public WSDK::UScreen
    {
    public:
        // Properties.
        bool NeedsAutosave{}; // 0x370
        uint8 padding_1[0x7]{}; // 0x371

        // Functions.
        void UpdateMenuLegend(TArray<FLegendItemData>& NewData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideMenu:UpdateMenuLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewData, TArray<FLegendItemData>, 0x0)
        }
        void MenuReadLegend()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideMenu:MenuReadLegend", 0)
            UE_CALL_FUNCTION()
        }
        void MarkNeedsAutosave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideMenu:MarkNeedsAutosave", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeMenuPage(EUMGInputAction MenuPage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FieldGuideMenu:ChangeMenuPage", 1)
            UE_COPY_PROPERTY_CUSTOM(MenuPage, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
