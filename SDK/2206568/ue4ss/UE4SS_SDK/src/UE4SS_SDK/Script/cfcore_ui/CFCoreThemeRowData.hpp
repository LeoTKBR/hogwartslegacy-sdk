#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreThemeRowData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FCFCoreThemeRowData& operator=(const FCFCoreThemeRowData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool RoundedMode{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FLinearColor MainFont{}; // 0xC
        FLinearColor SecondaryFont{}; // 0x1C
        FLinearColor BackgroundColor{}; // 0x2C
        FLinearColor ClassUnderline{}; // 0x3C
        FLinearColor Button_SignIn{}; // 0x4C
        FLinearColor SideBar{}; // 0x5C
        FLinearColor Button_SideMenu{}; // 0x6C
        FLinearColor Search_SideMenu{}; // 0x7C
        FLinearColor ModWindow{}; // 0x8C
        FLinearColor Button_Install{}; // 0x9C
        FLinearColor Button_Uninstall{}; // 0xAC
        FLinearColor Button_Update{}; // 0xBC
        FLinearColor ExamineBackground{}; // 0xCC
        FLinearColor InfoBackground{}; // 0xDC
        FLinearColor NotificationBackground{}; // 0xEC
        uint8 padding_2[0x4]{}; // 0xFC

        // Functions.
    };


}
