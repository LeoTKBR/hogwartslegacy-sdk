#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPrimitiveAdvancedOptions.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXCascadeSystemAdvancedOptions : public WSDK::FWorldFXPrimitiveAdvancedOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FWorldFXCascadeSystemAdvancedOptions& operator=(const FWorldFXCascadeSystemAdvancedOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
