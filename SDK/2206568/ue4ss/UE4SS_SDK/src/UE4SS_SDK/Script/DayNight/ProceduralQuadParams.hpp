#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProceduralQuadParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FProceduralQuadParams& operator=(const FProceduralQuadParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float XSize{}; // 0x0
        float YSize{}; // 0x4
        float DefaultZ{}; // 0x8
        float UVTiling{}; // 0xC
        bool bUseUVs{}; // 0x10
        bool bHasCollision{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12
        FColor VertexColor{}; // 0x14
        bool bUseVertexColors{}; // 0x18
        bool bCreateNormals{}; // 0x19
        bool bCreateTangents{}; // 0x1A
        uint8 padding_2[0x1]{}; // 0x1B

        // Functions.
    };


}
