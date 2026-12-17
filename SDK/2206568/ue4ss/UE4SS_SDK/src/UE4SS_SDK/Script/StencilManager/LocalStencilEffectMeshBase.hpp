#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UStaticMeshComponent;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectMeshBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLocalStencilEffectMeshBase& operator=(const FLocalStencilEffectMeshBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMeshComponent* MeshComponent{}; // 0x0
        TArray<UMaterialInterface*> OriginalMaterials{}; // 0x8
        TArray<UMaterialInstanceDynamic*> DynamicMaterials{}; // 0x18

        // Functions.
    };


}
