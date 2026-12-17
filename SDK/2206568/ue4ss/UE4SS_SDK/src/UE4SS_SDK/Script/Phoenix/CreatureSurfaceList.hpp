#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UMaterialInstance;
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureSurfaceList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCreatureSurfaceList& operator=(const FCreatureSurfaceList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystem* ParticleSystem{}; // 0x0
        float LocalParticleScale{}; // 0x8
        float ParticleKickupDirection{}; // 0xC
        bool UseDecal{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        UMaterialInstance* Decal{}; // 0x18
        FVector2D DecalRandomSize{}; // 0x20
        bool DirectionalDecal{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        int32 DecalFrameCount{}; // 0x2C

        // Functions.
    };


}
