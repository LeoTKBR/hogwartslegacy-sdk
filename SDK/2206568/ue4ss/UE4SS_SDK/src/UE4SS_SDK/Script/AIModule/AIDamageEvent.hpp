#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIDamageEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAIDamageEvent& operator=(const FAIDamageEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Amount{}; // 0x0
        FVector Location{}; // 0x4
        FVector HitLocation{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x1C
        AActor* DamagedActor{}; // 0x20
        AActor* Instigator{}; // 0x28
        FName Tag{}; // 0x30

        // Functions.
    };


}
