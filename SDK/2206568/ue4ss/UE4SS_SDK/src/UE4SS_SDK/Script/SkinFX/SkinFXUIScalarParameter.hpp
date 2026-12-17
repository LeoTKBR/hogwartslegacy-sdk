#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialScalarProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXUIScalarParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSkinFXUIScalarParameter& operator=(const FSkinFXUIScalarParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialScalarProperty Parameter{}; // 0x0
        float Value{}; // 0x8

        // Functions.
    };


}
