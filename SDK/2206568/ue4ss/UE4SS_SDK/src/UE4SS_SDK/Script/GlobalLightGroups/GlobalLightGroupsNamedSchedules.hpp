#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsScheduleMap.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightGroupsNamedSchedules : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FGlobalLightGroupsScheduleMap ScheduleMap{}; // 0x30

        // Functions.
        void RebuildSchedules()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.GlobalLightGroupsNamedSchedules:RebuildSchedules", 0)
            UE_CALL_FUNCTION()
        }
    };


}
