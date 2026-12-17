#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IInterface_TickThrottlerKeepAlive : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void TickThrottler_WakeUp(float DistanceSquaredToCamera)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.Interface_TickThrottlerKeepAlive:TickThrottler_WakeUp", 4)
            UE_COPY_PROPERTY_CUSTOM(DistanceSquaredToCamera, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void TickThrottler_KeepAlive(float DeltaTime, float DistanceSquaredToCamera)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.Interface_TickThrottlerKeepAlive:TickThrottler_KeepAlive", 8)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistanceSquaredToCamera, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void TickThrottler_GoToSleep(float DistanceSquaredToCamera)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.Interface_TickThrottlerKeepAlive:TickThrottler_GoToSleep", 4)
            UE_COPY_PROPERTY_CUSTOM(DistanceSquaredToCamera, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
