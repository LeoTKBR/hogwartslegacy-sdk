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
    class RC_UE4SS_SDK_API UUI_BP_SparkleBurst_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* SparkleBurst{}; // 0x270

        // Functions.
        void PlaySparkleBurst(float PlaybackSpeed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/FX/UI_BP_SparkleBurst.UI_BP_SparkleBurst_C:PlaySparkleBurst", 4)
            UE_COPY_PROPERTY_CUSTOM(PlaybackSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SparkleBurst(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/FX/UI_BP_SparkleBurst.UI_BP_SparkleBurst_C:ExecuteUbergraph_UI_BP_SparkleBurst", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
