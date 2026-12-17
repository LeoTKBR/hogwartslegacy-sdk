#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProcMeshVertex.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FProcMeshSection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FProcMeshSection& operator=(const FProcMeshSection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FProcMeshVertex> ProcVertexBuffer{}; // 0x0
        TArray<uint32> ProcIndexBuffer{}; // 0x10
        FBox SectionLocalBox{}; // 0x20
        bool bEnableCollision{}; // 0x3C
        bool bSectionVisible{}; // 0x3D
        uint8 padding_1[0x2]{}; // 0x3E

        // Functions.
    };


}
