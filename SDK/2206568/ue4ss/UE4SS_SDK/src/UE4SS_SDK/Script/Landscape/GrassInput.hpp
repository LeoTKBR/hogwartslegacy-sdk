#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULandscapeGrassType;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGrassInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGrassInput& operator=(const FGrassInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        ULandscapeGrassType* GrassType{}; // 0x8
        FExpressionInput Input{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
