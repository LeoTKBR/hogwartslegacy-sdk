#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameLinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendablesValueAllowDefaults.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingCustomBlendablesValueLinearColor : public WSDK::UGlobalLightingCustomBlendablesValueAllowDefaults
    {
    public:
        // Properties.
        FGlobalLightingCustomBlendableNameLinearColor Name{}; // 0x28
        FLinearColor Value{}; // 0x38

        // Functions.
    };


}
