#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/TimedButtonWatcher.hpp>

namespace WSDK
{
    class AActor;
    class UAISense;

    // Super Size: 0x160
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractTimedButtonWatcher : public WSDK::UTimedButtonWatcher
    {
    public:
        // Properties.

        // Functions.
        void TargetSighted(UAISense* Sense, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractTimedButtonWatcher:TargetSighted", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetChanged(UAISense* Sense, AActor* NewTarget, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractTimedButtonWatcher:TargetChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTarget, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
