#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantizeNormal.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UPhysicalMaterial;
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHitResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FHitResult& operator=(const FHitResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 FaceIndex{}; // 0x0
        float Time{}; // 0x4
        float Distance{}; // 0x8
        FVector_NetQuantize Location{}; // 0xC
        FVector_NetQuantize ImpactPoint{}; // 0x18
        FVector_NetQuantizeNormal normal{}; // 0x24
        FVector_NetQuantizeNormal ImpactNormal{}; // 0x30
        FVector_NetQuantize TraceStart{}; // 0x3C
        FVector_NetQuantize TraceEnd{}; // 0x48
        float PenetrationDepth{}; // 0x54
        int32 Item{}; // 0x58
        uint8 ElementIndex{}; // 0x5C
        uint8 bBlockingHit : 1{}; // 0x5D (0x1)
        uint8 bStartPenetrating : 1{}; // 0x5D (0x2)
        uint8 padding_1 : 1{}; // 0x5D (0x4)
        uint8 padding_2 : 1{}; // 0x5D (0x8)
        uint8 padding_3 : 1{}; // 0x5D (0x10)
        uint8 padding_4 : 1{}; // 0x5D (0x20)
        uint8 padding_5 : 1{}; // 0x5D (0x40)
        uint8 padding_6 : 1{}; // 0x5D (0x80)
        uint8 padding_7[0x2]{}; // 0x5E
        TWeakObjectPtr<UPhysicalMaterial> PhysMaterial{}; // 0x60
        TWeakObjectPtr<AActor> Actor{}; // 0x68
        TWeakObjectPtr<UPrimitiveComponent> Component{}; // 0x70
        FName BoneName{}; // 0x78
        FName MyBoneName{}; // 0x80

        // Functions.
    };


}
