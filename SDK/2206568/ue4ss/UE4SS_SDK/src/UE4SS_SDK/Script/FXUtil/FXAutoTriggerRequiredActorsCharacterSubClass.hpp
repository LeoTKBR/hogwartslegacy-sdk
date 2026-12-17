#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRequiredActorsCharacters.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ACharacter;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerRequiredActorsCharacterSubClass : public WSDK::UFXAutoTriggerRequiredActorsCharacters
    {
    public:
        // Properties.
        TSoftClassPtr<ACharacter> CharacterType{}; // 0x28

        // Functions.
    };


}
