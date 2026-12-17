#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UModStateSaveGame : public WSDK::USaveGame
    {
    public:
        // Properties.
        FString LoadSlotName{}; // 0x28
        int32 LoadCharacterId{}; // 0x38
        bool bRequestedNewModdedCharacter{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
