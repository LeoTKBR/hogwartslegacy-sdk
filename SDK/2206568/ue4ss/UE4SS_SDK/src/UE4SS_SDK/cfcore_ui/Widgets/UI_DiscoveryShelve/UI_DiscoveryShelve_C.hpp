#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UScrollBox;
    class USizeBox;
    class UUI_Button_GoToHorizontal_C;
    class UUI_Discovery_C;
    class UUI_GameSlot_C;
    class UUI_ViewAllSlot_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_DiscoveryShelve_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeInGoTos{}; // 0x270
        UHorizontalBox* HorizontalBox_ShelveList{}; // 0x278
        UScrollBox* ScrollBox_Horizontal{}; // 0x280
        USizeBox* SizeBox{}; // 0x288
        UUI_Button_GoToHorizontal_C* UI_Button_ScrollToLeft{}; // 0x290
        UUI_Button_GoToHorizontal_C* UI_Button_ScrollToRight{}; // 0x298
        UUI_GameSlot_C* UI_GameSlot_7{}; // 0x2A0
        UUI_GameSlot_C* UI_GameSlot_8{}; // 0x2A8
        UUI_GameSlot_C* UI_GameSlot_9{}; // 0x2B0
        UUI_GameSlot_C* UI_GameSlot_10{}; // 0x2B8
        UUI_GameSlot_C* UI_GameSlot_11{}; // 0x2C0
        UUI_GameSlot_C* UI_GameSlot_12{}; // 0x2C8
        UUI_GameSlot_C* UI_GameSlot_13{}; // 0x2D0
        UUI_ViewAllSlot_C* UI_ViewAllSlot{}; // 0x2D8
        TArray<int64> ModID{}; // 0x2E0
        TArray<FInstallProgressMod> OutMod{}; // 0x2F0
        UUI_Discovery_C* Discovery{}; // 0x300
        TArray<UUI_GameSlot_C*> ListOfGameSlots{}; // 0x308
        bool SpawnSeeAll{}; // 0x318
        uint8 padding_1[0x7]{}; // 0x319
        UUI_ViewAllSlot_C* ViewAllButton{}; // 0x320

        // Functions.
        void AddViewAllModSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:AddViewAllModSlot", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_HorizontalModList_UI_Button_ScrollToLeft_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:BndEvt__UI_HorizontalModList_UI_Button_ScrollToLeft_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_HorizontalModList_UI_Button_ScrollToRight_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:BndEvt__UI_HorizontalModList_UI_Button_ScrollToRight_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void LeftIn(bool Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:LeftIn", 1)
            UE_COPY_PROPERTY_CUSTOM(Index, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RightIn(bool Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:RightIn", 1)
            UE_COPY_PROPERTY_CUSTOM(Index, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeDirections()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:FadeDirections", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EmptyShelve()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:EmptyShelve", 0)
            UE_CALL_FUNCTION()
        }
        void Create(TArray<int64>& ListOfMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:Create", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ListOfMods, TArray<int64>, 0x0)
        }
        void ExecuteUbergraph_UI_DiscoveryShelve(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_DiscoveryShelve.UI_DiscoveryShelve_C:ExecuteUbergraph_UI_DiscoveryShelve", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
