#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_SmoothOutBroomDismount_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8

        // Functions.
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/BehaviorTree/Tasks/BTT_Camera_SmoothOutBroomDismount.BTT_Camera_SmoothOutBroomDismount_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Camera_SmoothOutBroomDismount(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/BehaviorTree/Tasks/BTT_Camera_SmoothOutBroomDismount.BTT_Camera_SmoothOutBroomDismount_C:ExecuteUbergraph_BTT_Camera_SmoothOutBroomDismount", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
