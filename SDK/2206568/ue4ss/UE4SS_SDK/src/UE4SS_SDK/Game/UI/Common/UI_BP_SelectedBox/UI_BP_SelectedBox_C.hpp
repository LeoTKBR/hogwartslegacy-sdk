#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SelectedBox_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* Desolve{}; // 0x270

        // Functions.
        void DesolveSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SelectedBox.UI_BP_SelectedBox_C:DesolveSelect", 0)
            UE_CALL_FUNCTION()
        }
        void AppearSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SelectedBox.UI_BP_SelectedBox_C:AppearSelect", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SelectedBox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_SelectedBox.UI_BP_SelectedBox_C:ExecuteUbergraph_UI_BP_SelectedBox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
