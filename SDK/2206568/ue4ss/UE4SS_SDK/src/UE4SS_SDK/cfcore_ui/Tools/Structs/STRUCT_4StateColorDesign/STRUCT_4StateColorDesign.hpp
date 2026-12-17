#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTRUCT_4StateColorDesign
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FSTRUCT_4StateColorDesign& operator=(const FSTRUCT_4StateColorDesign& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateColor Default_2_062AF318474EA06C55E25DB84DFD6717{}; // 0x0
        FSlateColor Hovered_6_648FC38047DAB123531FB084E780ED88{}; // 0x28
        FSlateColor Pressed_7_67F729464B9E0E15F8892E90DB73770D{}; // 0x50
        FSlateColor Selected_11_93F7E611476526D980DD359603116C7B{}; // 0x78
        FSlateColor Disabled_8_DB9CE2AF447766DF073744BE165E7680{}; // 0xA0

        // Functions.
    };


}
