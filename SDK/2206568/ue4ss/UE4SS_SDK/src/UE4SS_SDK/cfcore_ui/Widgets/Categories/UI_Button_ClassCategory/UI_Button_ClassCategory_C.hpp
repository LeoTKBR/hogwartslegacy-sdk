#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UTextBlock;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_ClassCategory_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UButton* Button_Class{}; // 0x268
        UImage* IMG_Background{}; // 0x270
        UImage* IMG_Underline{}; // 0x278
        UTextBlock* TEXT_CategoryName{}; // 0x280

        // Functions.
    };


}
