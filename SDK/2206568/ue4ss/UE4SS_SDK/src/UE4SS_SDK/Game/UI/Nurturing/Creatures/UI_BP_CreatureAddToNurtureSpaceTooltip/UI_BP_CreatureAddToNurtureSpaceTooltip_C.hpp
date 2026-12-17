#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCreatureState;
    class UUI_BP_CreatureStatusSummary_C;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureAddToNurtureSpaceTooltip_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_CreatureStatusSummary_C* CreatureStatus{}; // 0x268

        // Functions.
        void Init(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureAddToNurtureSpaceTooltip.UI_BP_CreatureAddToNurtureSpaceTooltip_C:Init", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
