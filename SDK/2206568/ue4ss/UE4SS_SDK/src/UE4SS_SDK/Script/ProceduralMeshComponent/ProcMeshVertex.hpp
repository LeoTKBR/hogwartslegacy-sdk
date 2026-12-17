#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProcMeshTangent.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProcMeshVertex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FProcMeshVertex& operator=(const FProcMeshVertex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FVector normal{}; // 0xC
        FProcMeshTangent Tangent{}; // 0x18
        FColor Color{}; // 0x28
        FVector2D UV0{}; // 0x2C
        FVector2D UV1{}; // 0x34
        FVector2D UV2{}; // 0x3C
        FVector2D UV3{}; // 0x44

        // Functions.
    };


}
