#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticSurface.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkTriangle.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkGeometryData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAkGeometryData& operator=(const FAkGeometryData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> Vertices{}; // 0x0
        TArray<FAkAcousticSurface> Surfaces{}; // 0x10
        TArray<FAkTriangle> Triangles{}; // 0x20
        TArray<UPhysicalMaterial*> ToOverrideAcousticTexture{}; // 0x30
        TArray<UPhysicalMaterial*> ToOverrideOcclusion{}; // 0x40

        // Functions.
    };


}
