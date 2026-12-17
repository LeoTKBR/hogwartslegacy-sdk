#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVectorParameterValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FVectorParameterValue& operator=(const FVectorParameterValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialParameterInfo ParameterInfo{}; // 0x0
        FLinearColor ParameterValue{}; // 0x10
        FGuid ExpressionGUID{}; // 0x20

        // Functions.
    };


}
