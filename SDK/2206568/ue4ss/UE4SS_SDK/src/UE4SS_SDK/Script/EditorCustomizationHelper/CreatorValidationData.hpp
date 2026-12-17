#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DesiredLocationValidationData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatorValidationData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCreatorValidationData& operator=(const FCreatorValidationData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bCreatorReady{}; // 0x0
        bool bHasUniqueCreatorName{}; // 0x1
        bool bHasScheduleFilter{}; // 0x2
        bool bHasDesiredLocations{}; // 0x3
        bool bHasValidLocationIDs{}; // 0x4
        bool bHasLocationData{}; // 0x5
        bool bHasScheduleData{}; // 0x6
        bool bHasEncounterData{}; // 0x7
        TArray<FDesiredLocationValidationData> DesiredLocations{}; // 0x8

        // Functions.
    };


}
