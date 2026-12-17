#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/IndexedCurve.hpp>
#include <UE4SS_SDK/Script/Engine/NameCurveKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNameCurve : public WSDK::FIndexedCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FNameCurve& operator=(const FNameCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FNameCurveKey> Keys{}; // 0x68

        // Functions.
    };


}
