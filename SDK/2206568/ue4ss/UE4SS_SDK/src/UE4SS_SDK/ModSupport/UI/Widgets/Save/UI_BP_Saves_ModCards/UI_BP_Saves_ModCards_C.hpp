#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UUI_BP_ContentCard_C;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Saves_ModCards_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_ContentCard_C* ModContentCard{}; // 0x268
        UUI_BP_ContentCard_C* ModContentCard_1{}; // 0x270
        UUI_BP_ContentCard_C* ModContentCard_2{}; // 0x278

        // Functions.
    };


}
