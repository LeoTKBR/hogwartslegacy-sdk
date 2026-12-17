#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMissionTabType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMissionTabData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMissionTabData& operator=(const FMissionTabData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMissionTabType MissionType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FMissionLogData> MissionData{}; // 0x8
        FString TitleText{}; // 0x18
        FString NoMissionText{}; // 0x28
        bool ShowTotals{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
