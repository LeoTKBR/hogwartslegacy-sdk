#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblSetParameterValue;
    class UMaterialInstanceDynamic;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetShaderParameterTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TArray<UMaterialInstanceDynamic*> DynamicMaterials{}; // 0x28
        TArray<UAblSetParameterValue*> PreviousValues{}; // 0x38
        FAlphaBlend BlendIn{}; // 0x48
        FAlphaBlend BlendOut{}; // 0x78
        uint8 padding_1[0x8]{}; // 0xA8

        // Functions.
    };


}
