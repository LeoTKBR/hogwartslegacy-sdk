#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterStateData.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBipedStateData : public WSDK::FCharacterStateData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x280;
        }

        FBipedStateData& operator=(const FBipedStateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
