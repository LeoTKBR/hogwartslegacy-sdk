#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UVerticalBox;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_NoModsFoundInCategoty_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UImage* IMG_NoModsBackground{}; // 0x270
        UVerticalBox* VerBox_NoInstalledMods{}; // 0x278

        // Functions.
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_NoModsFoundInCategoty.UI_NoModsFoundInCategoty_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_NoModsFoundInCategoty(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_NoModsFoundInCategoty.UI_NoModsFoundInCategoty_C:ExecuteUbergraph_UI_NoModsFoundInCategoty", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
