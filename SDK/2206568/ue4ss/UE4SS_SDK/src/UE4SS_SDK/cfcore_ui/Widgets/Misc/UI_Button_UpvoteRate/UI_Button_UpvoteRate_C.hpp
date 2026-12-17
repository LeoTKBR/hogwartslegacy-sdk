#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UUI_ModPage_C;
    class UUI_ParentBrowser_C;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_UpvoteRate_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* IMG_LikeRatio{}; // 0x268
        UTextBlock* TEXT_UpvoteRate{}; // 0x270
        UUI_ModPage_C* UI_ModPage{}; // 0x278
        UUI_ParentBrowser_C* UI_BrowseMods{}; // 0x280

        // Functions.
    };


}
