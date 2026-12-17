#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>

namespace WSDK
{
    class UMaterialExpressionFunctionInput;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFunctionExpressionInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FFunctionExpressionInput& operator=(const FFunctionExpressionInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialExpressionFunctionInput* ExpressionInput{}; // 0x0
        FGuid ExpressionInputId{}; // 0x8
        FExpressionInput Input{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
