#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API APotionBottlePhysics : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* PotionMesh{}; // 0x248
        FVector ThrowLinearVelocity{}; // 0x250
        FVector ThrowAngularVelocity{}; // 0x25C
        float FadeDelay{}; // 0x268
        float FadeDuration{}; // 0x26C
        uint8 padding_1[0x8]{}; // 0x270

        // Functions.
    };


}
