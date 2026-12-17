#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECLothInteractorValueType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVectorClothInteractorValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FVectorClothInteractorValue& operator=(const FVectorClothInteractorValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECLothInteractorValueType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector Value{}; // 0x4

        // Functions.
    };


}
