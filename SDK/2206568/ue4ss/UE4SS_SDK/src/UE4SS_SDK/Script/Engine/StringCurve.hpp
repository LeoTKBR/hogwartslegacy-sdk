#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/IndexedCurve.hpp>
#include <UE4SS_SDK/Script/Engine/StringCurveKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStringCurve : public WSDK::FIndexedCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FStringCurve& operator=(const FStringCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DefaultValue{}; // 0x68
        TArray<FStringCurveKey> Keys{}; // 0x78

        // Functions.
    };


}
