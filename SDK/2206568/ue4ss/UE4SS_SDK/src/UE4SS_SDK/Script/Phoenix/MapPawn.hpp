#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DefaultPawn.hpp>

namespace WSDK
{
    class UCameraComponent;

    // Super Size: 0x2D0
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapPawn : public WSDK::ADefaultPawn
    {
    public:
        // Properties.
        UCameraComponent* CameraComponent{}; // 0x2D0
        uint8 padding_1[0x40]{}; // 0x2D8

        // Functions.
    };


}
