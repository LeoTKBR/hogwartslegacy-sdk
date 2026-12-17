#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraData.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorLookAt.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x298
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_LookAt_InitialTransformationLock_C : public WSDK::UCameraStackBehaviorLookAt
    {
    public:
        // Properties.

        // Functions.
        bool OnActivateEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_LookAt_InitialTransformationLock.BP_LookAt_InitialTransformationLock_C:OnActivateEvent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString OnGetDebugStatsEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_LookAt_InitialTransformationLock.BP_LookAt_InitialTransformationLock_C:OnGetDebugStatsEvent", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool OnUpdateEvent(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_LookAt_InitialTransformationLock.BP_LookAt_InitialTransformationLock_C:OnUpdateEvent", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool OnWriteCameraDataEvent(FCameraData& CameraData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/Behaviors/BP_LookAt_InitialTransformationLock.BP_LookAt_InitialTransformationLock_C:OnWriteCameraDataEvent", 177)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraData, FCameraData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xB0)
        }
    };


}
