#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/InstallManagerProgressBar.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UPhoenixTextBlock;
    class UProgressBar;
    class UUI_BP_MenuTextButton_C;

    // Super Size: 0x270
    // Size: 0x2A8 (unaligned: 0x2A3, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InstallManagerProgressBar_C : public WSDK::UInstallManagerProgressBar
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x270
        UCanvasPanel* InstallingPanel{}; // 0x278
        UPhoenixTextBlock* InstallMessageText{}; // 0x280
        UProgressBar* InstallProgressBar{}; // 0x288
        UCanvasPanel* PendingInstallPanel{}; // 0x290
        UUI_BP_MenuTextButton_C* StartInstallButton{}; // 0x298
        ESlateVisibility ShowInstalling{}; // 0x2A0
        ESlateVisibility ShowPending{}; // 0x2A1
        ESlateVisibility ShowText{}; // 0x2A2

        // Functions.
        void BndEvt__UI_BP_InstallManagerProgressBar_StartInstallButton_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_InstallManagerProgressBar.UI_BP_InstallManagerProgressBar_C:BndEvt__UI_BP_InstallManagerProgressBar_StartInstallButton_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_InstallManagerProgressBar.UI_BP_InstallManagerProgressBar_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InstallManagerProgressBar(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Widgets/UI_BP_InstallManagerProgressBar.UI_BP_InstallManagerProgressBar_C:ExecuteUbergraph_UI_BP_InstallManagerProgressBar", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
