#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSTR_Apperate_Colors
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSTR_Apperate_Colors& operator=(const FSTR_Apperate_Colors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color_1_4_8D1486D84DA99B2483F576B740916EFA{}; // 0x0
        FLinearColor Color_2_5_06B45C784C5E631337ECB296A8ED54A4{}; // 0x10
        FLinearColor Color_3_6_A7477A2F4AB33F65F546D489096BFA90{}; // 0x20

        // Functions.
    };


}
