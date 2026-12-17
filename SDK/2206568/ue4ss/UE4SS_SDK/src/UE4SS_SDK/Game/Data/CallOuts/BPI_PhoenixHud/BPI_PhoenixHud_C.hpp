#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_PhoenixHud_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_SetHudElementVisibility(FString& HUDElementName, ESlateVisibility Visibility, FString& Context, UObject* Provider)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/BPI_PhoenixHud.BPI_PhoenixHud_C:I_SetHudElementVisibility", 48)
            UE_COPY_PROPERTY_CUSTOM(HUDElementName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x28)
            UE_CALL_FUNCTION()
        }
        void I_SetHudWidgetVisibility(ESlateVisibility Visibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/BPI_PhoenixHud.BPI_PhoenixHud_C:I_SetHudWidgetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
