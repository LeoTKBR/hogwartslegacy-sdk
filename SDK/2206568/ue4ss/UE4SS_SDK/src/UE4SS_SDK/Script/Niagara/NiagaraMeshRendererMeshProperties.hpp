#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraMeshPivotOffsetSpace.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraMeshRendererMeshProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraMeshRendererMeshProperties& operator=(const FNiagaraMeshRendererMeshProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* Mesh{}; // 0x0
        FVector Scale{}; // 0x8
        FVector PivotOffset{}; // 0x14
        ENiagaraMeshPivotOffsetSpace PivotOffsetSpace{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
