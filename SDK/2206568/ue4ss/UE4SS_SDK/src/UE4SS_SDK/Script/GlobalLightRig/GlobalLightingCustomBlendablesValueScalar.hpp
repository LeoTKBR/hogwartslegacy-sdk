#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameScalar.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendablesValueAllowDefaults.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingCustomBlendablesValueScalar : public WSDK::UGlobalLightingCustomBlendablesValueAllowDefaults
    {
    public:
        // Properties.
        FGlobalLightingCustomBlendableNameScalar Name{}; // 0x28
        float Value{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
