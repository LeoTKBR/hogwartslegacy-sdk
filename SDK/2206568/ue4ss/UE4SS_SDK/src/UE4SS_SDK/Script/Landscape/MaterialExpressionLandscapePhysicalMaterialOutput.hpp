#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionCustomOutput.hpp>
#include <UE4SS_SDK/Script/Landscape/PhysicalMaterialInput.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionLandscapePhysicalMaterialOutput : public WSDK::UMaterialExpressionCustomOutput
    {
    public:
        // Properties.
        TArray<FPhysicalMaterialInput> Inputs{}; // 0x40

        // Functions.
    };


}
