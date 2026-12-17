#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInput.hpp>

namespace WSDK
{
    // Super Size: 0x14
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShadingModelMaterialInput : public WSDK::FMaterialInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FShadingModelMaterialInput& operator=(const FShadingModelMaterialInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
