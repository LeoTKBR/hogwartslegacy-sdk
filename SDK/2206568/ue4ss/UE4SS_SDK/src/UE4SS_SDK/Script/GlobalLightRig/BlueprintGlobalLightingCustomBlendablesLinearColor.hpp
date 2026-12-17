#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlueprintGlobalLightingCustomBlendablesLinearColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FBlueprintGlobalLightingCustomBlendablesLinearColor& operator=(const FBlueprintGlobalLightingCustomBlendablesLinearColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ColorName{}; // 0x0
        FLinearColor DefaultValue{}; // 0x8
        FName HermesMessage{}; // 0x18

        // Functions.
    };


}
