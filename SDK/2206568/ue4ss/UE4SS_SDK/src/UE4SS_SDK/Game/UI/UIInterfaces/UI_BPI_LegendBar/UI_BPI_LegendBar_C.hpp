#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_LegendBar_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_SetButtonLegend(TArray<FString>& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_LegendBar.UI_BPI_LegendBar_C:I_SetButtonLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, TArray<FString>, 0x0)
        }
    };


}
