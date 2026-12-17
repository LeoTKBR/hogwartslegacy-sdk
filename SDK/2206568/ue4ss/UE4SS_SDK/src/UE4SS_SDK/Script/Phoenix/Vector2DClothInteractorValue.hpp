#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECLothInteractorValueType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVector2DClothInteractorValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FVector2DClothInteractorValue& operator=(const FVector2DClothInteractorValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECLothInteractorValueType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector2D Value{}; // 0x4

        // Functions.
    };


}
