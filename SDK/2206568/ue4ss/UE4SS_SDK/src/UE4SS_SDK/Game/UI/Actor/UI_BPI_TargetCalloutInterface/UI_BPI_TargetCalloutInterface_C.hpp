#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_TargetCalloutInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetupCreatureUI(AActor* CreatureActor, bool IsTamed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BPI_TargetCalloutInterface.UI_BPI_TargetCalloutInterface_C:SetupCreatureUI", 9)
            UE_COPY_PROPERTY_CUSTOM(CreatureActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsTamed, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCalloutVisibility(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BPI_TargetCalloutInterface.UI_BPI_TargetCalloutInterface_C:SetCalloutVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
