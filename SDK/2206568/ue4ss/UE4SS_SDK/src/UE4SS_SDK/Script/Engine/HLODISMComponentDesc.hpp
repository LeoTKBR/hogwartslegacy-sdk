#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHLODISMComponentDesc
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FHLODISMComponentDesc& operator=(const FHLODISMComponentDesc& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* StaticMesh{}; // 0x0
        UMaterialInterface* Material{}; // 0x8
        TArray<FTransform> Instances{}; // 0x10

        // Functions.
    };


}
