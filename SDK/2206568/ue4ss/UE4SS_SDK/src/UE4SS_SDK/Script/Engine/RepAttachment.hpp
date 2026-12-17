#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize100.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRepAttachment
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRepAttachment& operator=(const FRepAttachment& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* AttachParent{}; // 0x0
        FVector_NetQuantize100 LocationOffset{}; // 0x8
        FVector_NetQuantize100 RelativeScale3D{}; // 0x14
        FRotator RotationOffset{}; // 0x20
        FName AttachSocket{}; // 0x2C
        uint8 padding_1[0x4]{}; // 0x34
        USceneComponent* AttachComponent{}; // 0x38

        // Functions.
    };


}
