#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurvePointLinearColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInterpCurveLinearColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInterpCurveLinearColor& operator=(const FInterpCurveLinearColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FInterpCurvePointLinearColor> Points{}; // 0x0
        bool bIsLooped{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        float LoopKeyOffset{}; // 0x14

        // Functions.
    };


}
