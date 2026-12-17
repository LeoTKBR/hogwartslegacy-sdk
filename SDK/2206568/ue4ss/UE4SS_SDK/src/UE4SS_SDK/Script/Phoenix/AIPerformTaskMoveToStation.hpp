#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskSpeedMode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AStation;
    class UObject;

    // Super Size: 0xE0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskMoveToStation : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        AStation* TargetStation{}; // 0xD8
        FDbSingleColumnInfo ActivityType{}; // 0xE0
        FName ActionName{}; // 0x168
        bool bInteract{}; // 0x170
        uint8 padding_1[0x3]{}; // 0x171
        int32 ConnectionIndex{}; // 0x174
        float stationDuration{}; // 0x178
        uint8 padding_2[0x1C]{}; // 0x17C
        EPerformTaskSpeedMode SpeedMode{}; // 0x198
        uint8 padding_3[0x7]{}; // 0x199

        // Functions.
        void StartStationExit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskMoveToStation:StartStationExit", 0)
            UE_CALL_FUNCTION()
        }
        void OnStationEnterFinished(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskMoveToStation:OnStationEnterFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
