#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistanceFogExtraVariables
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FDistanceFogExtraVariables& operator=(const FDistanceFogExtraVariables& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, float> Scalars{}; // 0x0
        TMap<FName, FLinearColor> Colors{}; // 0x50

        // Functions.
    };


}
