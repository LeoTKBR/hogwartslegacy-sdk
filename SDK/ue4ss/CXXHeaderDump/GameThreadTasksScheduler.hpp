#ifndef UE4SS_SDK_GameThreadTasksScheduler_HPP
#define UE4SS_SDK_GameThreadTasksScheduler_HPP

class UGameThreadTasksSchedulerBPUtils : public UBlueprintFunctionLibrary
{

    void PushGameThreadTask(FPushGameThreadTaskRunnable Runnable, int32 Priority, FName TaskName);
}; // Size: 0x28

#endif
