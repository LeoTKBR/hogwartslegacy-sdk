#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXDummy : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        FVector Position{}; // 0x50
        float ExtraRadius{}; // 0x5C

        // Functions.
    };


}
