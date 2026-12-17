#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStaticParameterBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FStaticParameterBase& operator=(const FStaticParameterBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialParameterInfo ParameterInfo{}; // 0x0
        bool bOverride{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FGuid ExpressionGUID{}; // 0x14

        // Functions.
    };


}
