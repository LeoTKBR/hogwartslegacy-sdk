#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FARSessionPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FARSessionPayload& operator=(const FARSessionPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ConfigFlags{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        UMaterialInterface* DefaultMeshMaterial{}; // 0x8
        UMaterialInterface* DefaultWireframeMeshMaterial{}; // 0x10

        // Functions.
    };


}
