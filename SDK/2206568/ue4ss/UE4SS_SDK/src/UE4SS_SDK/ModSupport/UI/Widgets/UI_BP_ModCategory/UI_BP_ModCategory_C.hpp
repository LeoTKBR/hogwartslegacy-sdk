#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixImage;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModCategory_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixImage* img_category{}; // 0x268

        // Functions.
    };


}
