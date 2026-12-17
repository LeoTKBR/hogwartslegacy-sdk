#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsBoundComponentList.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsMask.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsBoundComponents
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGlobalLightGroupsBoundComponents& operator=(const FGlobalLightGroupsBoundComponents& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGlobalLightGroupsBoundComponentList> ComponentGroups{}; // 0x0
        FGlobalLightGroupsMask LastLightMask{}; // 0x10
        FGlobalLightGroupsMask ForceUpdateMask{}; // 0x18

        // Functions.
    };


}
