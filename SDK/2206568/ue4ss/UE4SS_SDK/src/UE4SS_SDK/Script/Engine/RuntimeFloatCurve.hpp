#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRuntimeFloatCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRuntimeFloatCurve& operator=(const FRuntimeFloatCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve EditorCurveData{}; // 0x0
        UCurveFloat* ExternalCurve{}; // 0x80

        // Functions.
    };


}
