#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpellCastData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSpellCastData& operator=(const FSpellCastData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Target{}; // 0x0
        AActor* Instigator{}; // 0x8
        FName SpellType{}; // 0x10

        // Functions.
    };


}
