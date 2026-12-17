#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UDecalComponent;
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPrimitiveMaterialRef
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FPrimitiveMaterialRef& operator=(const FPrimitiveMaterialRef& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPrimitiveComponent* Primitive{}; // 0x0
        UDecalComponent* Decal{}; // 0x8
        int32 ElementIndex{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
