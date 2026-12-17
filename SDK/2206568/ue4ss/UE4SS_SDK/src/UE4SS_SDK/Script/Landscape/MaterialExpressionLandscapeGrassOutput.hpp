#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionCustomOutput.hpp>
#include <UE4SS_SDK/Script/Landscape/GrassInput.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionLandscapeGrassOutput : public WSDK::UMaterialExpressionCustomOutput
    {
    public:
        // Properties.
        TArray<FGrassInput> GrassTypes{}; // 0x40

        // Functions.
    };


}
