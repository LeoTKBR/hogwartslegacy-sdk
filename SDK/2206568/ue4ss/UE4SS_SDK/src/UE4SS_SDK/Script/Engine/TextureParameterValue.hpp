#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTextureParameterValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTextureParameterValue& operator=(const FTextureParameterValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialParameterInfo ParameterInfo{}; // 0x0
        UTexture* ParameterValue{}; // 0x10
        FGuid ExpressionGUID{}; // 0x18

        // Functions.
    };


}
