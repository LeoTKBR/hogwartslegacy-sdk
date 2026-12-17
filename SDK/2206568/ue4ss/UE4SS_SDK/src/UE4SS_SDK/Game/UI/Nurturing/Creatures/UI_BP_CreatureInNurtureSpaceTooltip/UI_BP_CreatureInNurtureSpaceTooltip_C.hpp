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
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureInNurtureSpaceTooltip_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_CreatureStatusSummary_C* CreatureStatus{}; // 0x268
        UCreatureState* CreatureState{}; // 0x270

        // Functions.
        void Init(UCreatureState* InCreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureInNurtureSpaceTooltip.UI_BP_CreatureInNurtureSpaceTooltip_C:Init", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
