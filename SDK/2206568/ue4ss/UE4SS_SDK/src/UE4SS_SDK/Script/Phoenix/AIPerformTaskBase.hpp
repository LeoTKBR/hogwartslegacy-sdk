#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class AActor;
    class ASceneRigActor;
    class UScheduledEntity;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xD8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAIPerformTaskBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        ASceneRigActor* ParallelSceneRigActor{}; // 0x28
        bool bSkipThisTask{}; // 0x30
        bool bShouldWaitToFinish{}; // 0x31
        uint8 padding_1[0xE]{}; // 0x32
        FTransform ElementTransform{}; // 0x40
        bool bTrackPlayer{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71
        AActor* HeadTrackingTargetActor{}; // 0x78
        AActor* PerformTaskContainer{}; // 0x80
        uint8 padding_3[0x50]{}; // 0x88

        // Functions.
        void OnPerformTaskExecutionCompleteImp(UScheduledEntity* ScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskBase:OnPerformTaskExecutionCompleteImp", 12)
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFleshLoadComplete(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskBase:OnFleshLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
