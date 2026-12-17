#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/EUMGSequencePlayMode.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Sparkels_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* SparkelApear_Swirl{}; // 0x270
        UWidgetAnimation* SparkelApear{}; // 0x278

        // Functions.
        void SparkelAnimEvent(TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_Sparkels.UI_BP_Sparkels_C:SparkelAnimEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(PlayMode, TEnumAsByte<EUMGSequencePlayMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Sparkels(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_Sparkels.UI_BP_Sparkels_C:ExecuteUbergraph_UI_BP_Sparkels", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
