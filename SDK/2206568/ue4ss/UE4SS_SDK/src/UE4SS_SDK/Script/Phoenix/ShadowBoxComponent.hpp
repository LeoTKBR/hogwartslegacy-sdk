#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>

namespace WSDK
{
    class ADoor;

    // Super Size: 0x520
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API UShadowBoxComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        bool UseForBothSidesOfTheDoor{}; // 0x518
        uint8 padding_1[0x7]{}; // 0x519
        ADoor* Door{}; // 0x520
        uint8 padding_2[0x18]{}; // 0x528

        // Functions.
    };


}
