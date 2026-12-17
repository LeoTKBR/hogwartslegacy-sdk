#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureDriver.hpp>

namespace WSDK
{
    class AActor;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUberExposureDriverBlueprintBase : public WSDK::UUberExposureDriver
    {
    public:
        // Properties.

        // Functions.
        float UberExposureDriverGetValue(UWorld* World, AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.UberExposureDriverBlueprintBase:UberExposureDriverGetValue", 20)
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
    };


}
