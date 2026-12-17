#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhysicalMaterialInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPhysicalMaterialInput& operator=(const FPhysicalMaterialInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPhysicalMaterial* PhysicalMaterial{}; // 0x0
        FExpressionInput Input{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
