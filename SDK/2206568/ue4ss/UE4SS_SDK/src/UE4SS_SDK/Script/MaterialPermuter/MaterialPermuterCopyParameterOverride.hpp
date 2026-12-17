#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterParameterCopy.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterCopyParameterOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMaterialPermuterCopyParameterOverride& operator=(const FMaterialPermuterCopyParameterOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Key{}; // 0x0
        TArray<TSoftObjectPtr<UMaterialInterface>> SpecificMaterials{}; // 0x8
        EMaterialPermuterParameterCopy ParameterCopy{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
