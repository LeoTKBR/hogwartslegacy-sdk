#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x24
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStaticComponentMaskParameter : public WSDK::FStaticParameterBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FStaticComponentMaskParameter& operator=(const FStaticComponentMaskParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool R{}; // 0x24
        bool G{}; // 0x25
        bool b{}; // 0x26
        bool A{}; // 0x27

        // Functions.
    };


}
