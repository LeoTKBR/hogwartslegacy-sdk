#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/HierarchicalSimplification.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UHierarchicalLODSetup : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FHierarchicalSimplification> HierarchicalLODSetup{}; // 0x28
        TSoftObjectPtr<UMaterialInterface> OverrideBaseMaterial{}; // 0x38

        // Functions.
    };


}
