#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterParameterCopy.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterCopyParameterOverrideBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMaterialPermuterCopyParameterOverrideBase& operator=(const FMaterialPermuterCopyParameterOverrideBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        EMaterialPermuterParameterCopy ParameterCopy{}; // 0x8
        uint8 padding_2[0x7]{}; // 0x9
        TArray<TSoftObjectPtr<UMaterialInterface>> SpecificMaterials{}; // 0x10
        bool bOnlySpecificMaterials{}; // 0x20
        uint8 padding_3[0x7]{}; // 0x21

        // Functions.
    };


}
