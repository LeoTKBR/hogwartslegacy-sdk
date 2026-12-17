#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionOutput.hpp>

namespace WSDK
{
    class UMaterialExpressionFunctionOutput;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFunctionExpressionOutput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FFunctionExpressionOutput& operator=(const FFunctionExpressionOutput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialExpressionFunctionOutput* ExpressionOutput{}; // 0x0
        FGuid ExpressionOutputId{}; // 0x8
        FExpressionOutput Output{}; // 0x18

        // Functions.
    };


}
