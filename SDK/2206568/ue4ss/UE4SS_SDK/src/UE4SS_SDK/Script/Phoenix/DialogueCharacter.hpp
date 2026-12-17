#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Base_Character.hpp>

namespace WSDK
{
    class UCharacterStateComponent;

    // Super Size: 0x1750
    // Size: 0x1760 (unaligned: 0x1760, alignment: 0x10)
    class RC_UE4SS_SDK_API ADialogueCharacter : public WSDK::ABase_Character
    {
    public:
        // Properties.
        UCharacterStateComponent* ObjectStateComponent{}; // 0x1750
        uint8 padding_1[0x8]{}; // 0x1758

        // Functions.
    };


}
