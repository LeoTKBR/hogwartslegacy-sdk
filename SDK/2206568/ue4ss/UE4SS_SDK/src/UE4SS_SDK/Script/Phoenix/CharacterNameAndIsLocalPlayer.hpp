#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterNameAndIsLocalPlayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCharacterNameAndIsLocalPlayer& operator=(const FCharacterNameAndIsLocalPlayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CharacterName{}; // 0x0
        bool LocalPlayer{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FString ActorProvider{}; // 0x10

        // Functions.
    };


}
