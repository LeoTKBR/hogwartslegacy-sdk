#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLandscapeVectorParameterSeason
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FLandscapeVectorParameterSeason& operator=(const FLandscapeVectorParameterSeason& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        FLinearColor SpringVectorValue{}; // 0x8
        FLinearColor SummerVectorValue{}; // 0x18
        FLinearColor FallVectorValue{}; // 0x28
        FLinearColor WinterVectorValue{}; // 0x38

        // Functions.
    };


}
