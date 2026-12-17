#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UBillboardComponent;
    class UCapsuleComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationObjectBase : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        UCapsuleComponent* CapsuleComponent{}; // 0x250
        UBillboardComponent* GoodSprite{}; // 0x258
        UBillboardComponent* BadSprite{}; // 0x260
        uint8 bIsPIEPlayerStart : 1{}; // 0x268 (0x1)
        uint8 padding_2[0x7]{}; // 0x269

        // Functions.
    };


}
