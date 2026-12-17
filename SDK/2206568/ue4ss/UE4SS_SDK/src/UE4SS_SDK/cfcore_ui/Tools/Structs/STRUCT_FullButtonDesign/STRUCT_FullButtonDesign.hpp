#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_4StateColorDesign/STRUCT_4StateColorDesign.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTRUCT_FullButtonDesign
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x258;
        }

        FSTRUCT_FullButtonDesign& operator=(const FSTRUCT_FullButtonDesign& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSTRUCT_4StateColorDesign FillColor_6_ED39E4864573AA18766917807E93307B{}; // 0x0
        FSTRUCT_4StateColorDesign BorderColor_5_6AB4A0084C9C06A9F258BD9176A468AD{}; // 0xC8
        FSTRUCT_4StateColorDesign TextColor_7_4B15B5434D8CD5E536280F84683371C9{}; // 0x190

        // Functions.
    };


}
