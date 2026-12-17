#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionHairAttributes : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        uint8 bUseTangentSpace : 1{}; // 0x40 (0x1)
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
