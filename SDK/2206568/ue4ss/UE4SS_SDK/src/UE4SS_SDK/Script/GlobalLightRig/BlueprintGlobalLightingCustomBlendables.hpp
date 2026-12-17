#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BlueprintGlobalLightingCustomBlendablesLinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BlueprintGlobalLightingCustomBlendablesScalar.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintGlobalLightingCustomBlendables : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FBlueprintGlobalLightingCustomBlendablesScalar> Scalars{}; // 0x28
        TArray<FBlueprintGlobalLightingCustomBlendablesLinearColor> Colors{}; // 0x38

        // Functions.
    };


}
