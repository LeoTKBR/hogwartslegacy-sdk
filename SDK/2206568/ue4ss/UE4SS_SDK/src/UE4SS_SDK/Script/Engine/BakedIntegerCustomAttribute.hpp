#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/IntegralCurve.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBakedIntegerCustomAttribute
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FBakedIntegerCustomAttribute& operator=(const FBakedIntegerCustomAttribute& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AttributeName{}; // 0x0
        FIntegralCurve IntCurve{}; // 0x8

        // Functions.
    };


}
