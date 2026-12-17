#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/GeneratedHandle.hpp>

namespace WSDK
{
    // Super Size: 0x4
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVariantMapHandle : public WSDK::FGeneratedHandle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FVariantMapHandle& operator=(const FVariantMapHandle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
