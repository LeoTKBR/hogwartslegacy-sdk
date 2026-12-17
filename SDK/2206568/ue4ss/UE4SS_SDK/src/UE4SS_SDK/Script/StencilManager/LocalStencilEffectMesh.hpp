#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMeshBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FLocalStencilEffectMesh : public WSDK::FLocalStencilEffectMeshBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FLocalStencilEffectMesh& operator=(const FLocalStencilEffectMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FTransform LastTransform{}; // 0x30

        // Functions.
    };


}
