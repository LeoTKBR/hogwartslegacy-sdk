#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFXRule;
    class UFXSystemAsset;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFXOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FFXOverride& operator=(const FFXOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UFXRule*> Rules{}; // 0x0
        UFXSystemAsset* ParticleSystem{}; // 0x10

        // Functions.
    };


}
