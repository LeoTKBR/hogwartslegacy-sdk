#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_Character.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xCC0
    // Size: 0xCD0 (unaligned: 0xCD0, alignment: 0x10)
    class RC_UE4SS_SDK_API ATombProtectorSwordCharacter : public WSDK::AAmbulatory_Character
    {
    public:
        // Properties.
        AActor* TombProtector{}; // 0xCC0
        AActor* Player{}; // 0xCC8

        // Functions.
    };


}
