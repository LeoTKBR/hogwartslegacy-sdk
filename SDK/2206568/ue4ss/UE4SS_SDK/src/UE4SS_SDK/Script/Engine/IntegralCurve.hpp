#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/IndexedCurve.hpp>
#include <UE4SS_SDK/Script/Engine/IntegralKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FIntegralCurve : public WSDK::FIndexedCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FIntegralCurve& operator=(const FIntegralCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FIntegralKey> Keys{}; // 0x68
        int32 DefaultValue{}; // 0x78
        bool bUseDefaultValueBeforeFirstKey{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
