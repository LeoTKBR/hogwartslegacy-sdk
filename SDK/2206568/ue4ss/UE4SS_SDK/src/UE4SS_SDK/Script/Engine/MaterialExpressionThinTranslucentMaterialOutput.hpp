#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionCustomOutput.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionThinTranslucentMaterialOutput : public WSDK::UMaterialExpressionCustomOutput
    {
    public:
        // Properties.
        FExpressionInput TransmittanceColor{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
