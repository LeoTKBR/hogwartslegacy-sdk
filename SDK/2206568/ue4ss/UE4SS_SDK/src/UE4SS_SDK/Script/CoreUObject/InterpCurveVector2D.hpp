#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurvePointVector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInterpCurveVector2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInterpCurveVector2D& operator=(const FInterpCurveVector2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FInterpCurvePointVector2D> Points{}; // 0x0
        bool bIsLooped{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        float LoopKeyOffset{}; // 0x14

        // Functions.
    };


}
