#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagraPoserParticleQuery
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FNiagraPoserParticleQuery& operator=(const FNiagraPoserParticleQuery& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Position{}; // 0x0
        FName Orientation{}; // 0x8
        FName Scale3D{}; // 0x10
        uint8 bOrientation : 1{}; // 0x18 (0x1)
        uint8 bScale3d : 1{}; // 0x18 (0x2)
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
