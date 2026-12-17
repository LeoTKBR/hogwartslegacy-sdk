#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/ThemePage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_GameSlot_C;
    class UUI_PaginationLeftRight_C;
    class UUI_StoreMenu_C;
    class UWidgetAnimation;
    class UWrapBox;

    // Super Size: 0x268
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Window_SpotlightFeature_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeIn{}; // 0x270
        UBorder* Boarded_Left{}; // 0x278
        UBorder* Boarder_Right{}; // 0x280
        UBorder* Boarder_Top{}; // 0x288
        UBorder* Border_Down{}; // 0x290
        UImage* Image{}; // 0x298
        UImage* Image_470{}; // 0x2A0
        UImage* IMG_Background{}; // 0x2A8
        UImage* IMG_Showcase{}; // 0x2B0
        UImage* IMG_Showcase_FadeIn{}; // 0x2B8
        UTextBlock* Text_PageDescription{}; // 0x2C0
        UTextBlock* TEXT_PageTitle{}; // 0x2C8
        UUI_GameSlot_C* UI_GameSlot{}; // 0x2D0
        UUI_GameSlot_C* UI_GameSlot_1{}; // 0x2D8
        UUI_GameSlot_C* UI_GameSlot_2{}; // 0x2E0
        UUI_GameSlot_C* UI_GameSlot_3{}; // 0x2E8
        UUI_GameSlot_C* UI_GameSlot_4{}; // 0x2F0
        UUI_GameSlot_C* UI_GameSlot_5{}; // 0x2F8
        UUI_PaginationLeftRight_C* UI_PaginationLeftRight{}; // 0x300
        UWrapBox* WrapBox_ModList{}; // 0x308
        FMulticastScriptDelegate OnReturnClicked{}; // 0x310
        FThemePage SpotlightHighlightInfo{}; // 0x320
        UUI_StoreMenu_C* StoreMenuReff{}; // 0x368

        // Functions.
        void OnFail_595996E447E7F8948FB0EBAE4414047D(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:OnFail_595996E447E7F8948FB0EBAE4414047D", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_595996E447E7F8948FB0EBAE4414047D(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:OnSuccess_595996E447E7F8948FB0EBAE4414047D", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_Window_SpotlightFeature_UI_PaginationLeftRight_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:BndEvt__UI_Window_SpotlightFeature_UI_PaginationLeftRight_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0(TArray<FCFCoreMod>& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:CustomEvent_0", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, TArray<FCFCoreMod>, 0x0)
        }
        void CustomEvent_1(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:CustomEvent_1", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void DownloadImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:DownloadImage", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Window_SpotlightFeature(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:ExecuteUbergraph_UI_Window_SpotlightFeature", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnReturnClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_Window_SpotlightFeature.UI_Window_SpotlightFeature_C:OnReturnClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
