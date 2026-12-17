#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/CachedStationPath.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCachedStation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FCachedStation& operator=(const FCachedStation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        FName ParentLocation{}; // 0xC
        uint8 padding_1[0x4]{}; // 0x14
        TMap<FName, FCachedStationPath> PathsToOtherLocations{}; // 0x18

        // Functions.
    };


}
