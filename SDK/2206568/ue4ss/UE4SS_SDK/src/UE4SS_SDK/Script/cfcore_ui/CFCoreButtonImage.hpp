#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/Image.hpp>

namespace WSDK
{
    // Super Size: 0x210
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreButtonImage : public WSDK::UImage
    {
    public:
        // Properties.
        bool UseDefaultBrushOnPC{}; // 0x210
        uint8 padding_1[0x7]{}; // 0x211
        FSlateBrush PlayStationButtonImage{}; // 0x218
        FSlateBrush XboxButtonImage{}; // 0x2A0

        // Functions.
    };


}
