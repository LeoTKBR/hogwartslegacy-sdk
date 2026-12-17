#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialTransparency.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixImage;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TutorialCard_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixImage* tutorialBackImage{}; // 0x268

        // Functions.
        void SetTutorialTransparency(ETutorialTransparency TransparencySetting)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Tutorial/UI_BP_TutorialCard.UI_BP_TutorialCard_C:SetTutorialTransparency", 1)
            UE_COPY_PROPERTY_CUSTOM(TransparencySetting, ETutorialTransparency, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
