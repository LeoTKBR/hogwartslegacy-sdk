#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CurriculumRequirements_Updated.hpp>
#include <UE4SS_SDK/Script/Phoenix/VCSlot.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCurriculum_YearData_Updated
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCurriculum_YearData_Updated& operator=(const FCurriculum_YearData_Updated& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCurriculumRequirements_Updated> UncompletedTurnIns{}; // 0x0
        TArray<FCurriculumRequirements_Updated> CompletedTurnIns{}; // 0x10
        TArray<FVCSlot> YearRewards{}; // 0x20

        // Functions.
    };


}
