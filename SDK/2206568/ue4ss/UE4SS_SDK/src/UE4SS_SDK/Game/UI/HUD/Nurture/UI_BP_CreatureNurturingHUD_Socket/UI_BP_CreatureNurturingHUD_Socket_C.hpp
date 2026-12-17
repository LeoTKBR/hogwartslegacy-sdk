#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureNurturingHUD_Socket_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* SlideOut{}; // 0x2F0
        UWidgetAnimation* SlideIn{}; // 0x2F8
        UCanvasPanel* beastManagement{}; // 0x300
        UPhoenixRichTextBlock* ButtonCallout{}; // 0x308
        UPhoenixTextBlock* manageText{}; // 0x310

        // Functions.
        void ForceHide(bool Hide)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_CreatureNurturingHUD_Socket.UI_BP_CreatureNurturingHUD_Socket_C:ForceHide", 1)
            UE_COPY_PROPERTY_CUSTOM(Hide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_CreatureNurturingHUD_Socket.UI_BP_CreatureNurturingHUD_Socket_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureNurturingHUD_Socket(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Nurture/UI_BP_CreatureNurturingHUD_Socket.UI_BP_CreatureNurturingHUD_Socket_C:ExecuteUbergraph_UI_BP_CreatureNurturingHUD_Socket", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
