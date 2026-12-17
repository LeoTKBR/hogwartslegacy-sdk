#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilityModifyWithRule.hpp>

namespace WSDK
{
    class ULumosPostProcessingAsset;

    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityModifyPostProcessing : public WSDK::ULumosScalabilityModifyWithRule
    {
    public:
        // Properties.
        ULumosPostProcessingAsset* PostProcessing{}; // 0x40
        bool bUsePostProcessing{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
