#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_LocationSchedule : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        FDbSingleColumnInfo LocationID{}; // 0x38

        // Functions.
    };


}
