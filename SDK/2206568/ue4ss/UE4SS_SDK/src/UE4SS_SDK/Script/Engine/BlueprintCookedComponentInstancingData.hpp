#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintComponentChangedPropertyInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlueprintCookedComponentInstancingData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FBlueprintCookedComponentInstancingData& operator=(const FBlueprintCookedComponentInstancingData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FBlueprintComponentChangedPropertyInfo> ChangedPropertyList{}; // 0x0
        uint8 padding_1[0x11]{}; // 0x10
        bool bHasValidCookedData{}; // 0x21
        uint8 padding_2[0x26]{}; // 0x22

        // Functions.
    };


}
