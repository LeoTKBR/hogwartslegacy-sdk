#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTesselatedPlaneParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FTesselatedPlaneParams& operator=(const FTesselatedPlaneParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float XSize{}; // 0x0
        float YSize{}; // 0x4
        float VertSpacing{}; // 0x8
        float DefaultZ{}; // 0xC
        float UVTiling{}; // 0x10
        bool bUseUVs{}; // 0x14
        bool bHasCollision{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        FLinearColor VertexColor{}; // 0x18
        bool bUseVertexColors{}; // 0x28
        bool bCreateNormals{}; // 0x29
        bool bCreateTangents{}; // 0x2A
        uint8 padding_2[0x1]{}; // 0x2B

        // Functions.
    };


}
