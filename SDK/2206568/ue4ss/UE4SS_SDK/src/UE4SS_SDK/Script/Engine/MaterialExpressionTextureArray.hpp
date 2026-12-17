#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialSamplerType.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTextureArray : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x40
        TArray<UTexture*> Textures{}; // 0x58
        TEnumAsByte<EMaterialSamplerType> SamplerType{}; // 0x68
        bool bHideIndexedPins{}; // 0x69
        uint8 padding_2[0x6]{}; // 0x6A

        // Functions.
    };


}
