#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x27C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LevelRequirement_TooltipContent_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* LevelLabel{}; // 0x268
        UPhoenixTextBlock* LevelText{}; // 0x270
        int32 ItemLevel{}; // 0x278

        // Functions.
        void SetLevel(int32 Level, bool Usable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ToolTipContent/UI_BP_LevelRequirement_TooltipContent.UI_BP_LevelRequirement_TooltipContent_C:SetLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Usable, bool, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
