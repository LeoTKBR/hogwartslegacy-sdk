#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RealCurve.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurveKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRichCurve : public WSDK::FRealCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRichCurve& operator=(const FRichCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRichCurveKey> Keys{}; // 0x70

        // Functions.
    };


}
