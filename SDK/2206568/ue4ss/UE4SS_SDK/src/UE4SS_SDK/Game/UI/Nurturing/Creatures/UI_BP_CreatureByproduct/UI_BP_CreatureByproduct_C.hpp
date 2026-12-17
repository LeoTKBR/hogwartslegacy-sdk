#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UButton;
    class UCreatureState;
    class UImage;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureByproduct_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* ByproductIcon{}; // 0x268
        UButton* HitZone{}; // 0x270
        UCreatureState* CreatureState{}; // 0x278

        // Functions.
        void Setup(UCreatureState* InCreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureByproduct.UI_BP_CreatureByproduct_C:Setup", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
