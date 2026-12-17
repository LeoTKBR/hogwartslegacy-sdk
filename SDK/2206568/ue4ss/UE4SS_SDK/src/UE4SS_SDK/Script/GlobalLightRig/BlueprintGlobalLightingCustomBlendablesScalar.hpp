#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlueprintGlobalLightingCustomBlendablesScalar
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FBlueprintGlobalLightingCustomBlendablesScalar& operator=(const FBlueprintGlobalLightingCustomBlendablesScalar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ScalarName{}; // 0x0
        float DefaultValue{}; // 0x8
        FName HermesMessage{}; // 0xC

        // Functions.
    };


}
