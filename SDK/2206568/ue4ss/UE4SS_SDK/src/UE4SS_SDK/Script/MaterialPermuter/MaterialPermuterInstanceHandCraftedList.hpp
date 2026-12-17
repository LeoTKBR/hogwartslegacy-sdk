#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterInstanceHandCraftedList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMaterialPermuterInstanceHandCraftedList& operator=(const FMaterialPermuterInstanceHandCraftedList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSoftObjectPtr<UMaterialInterface>> Materials{}; // 0x0

        // Functions.
    };


}
