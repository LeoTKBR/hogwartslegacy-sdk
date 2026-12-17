#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameThreadTasksSchedulerBPUtils : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void PushGameThreadTask(FScriptDelegate Runnable, int32 Priority, FName TaskName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameThreadTasksScheduler.GameThreadTasksSchedulerBPUtils:PushGameThreadTask", 28)
            UE_SET_STATIC_SELF("/Script/GameThreadTasksScheduler.Default__GameThreadTasksSchedulerBPUtils")
            UE_COPY_PROPERTY_CUSTOM(Runnable, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TaskName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
