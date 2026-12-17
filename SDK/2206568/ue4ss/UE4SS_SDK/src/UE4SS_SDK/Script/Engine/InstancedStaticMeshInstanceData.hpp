#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FInstancedStaticMeshInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FInstancedStaticMeshInstanceData& operator=(const FInstancedStaticMeshInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x20]{}; // 0x0
        TArray<UMaterialInterface*> wOverrideMaterials{}; // 0x20
        FVector4 wCustomData[4]{}; // 0x30

        // Functions.
    };


}
