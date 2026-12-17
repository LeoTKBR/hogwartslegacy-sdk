#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSubdividedQuadVertex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FSubdividedQuadVertex& operator=(const FSubdividedQuadVertex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 VertexPositionIndex{}; // 0x0
        FVector2D TextureCoordinate0{}; // 0x4
        FVector2D TextureCoordinate1{}; // 0xC
        FColor VertexColor{}; // 0x14
        FVector VertexNormal{}; // 0x18
        FVector VertexTangent{}; // 0x24
        float VertexBinormalSign{}; // 0x30

        // Functions.
    };


}
