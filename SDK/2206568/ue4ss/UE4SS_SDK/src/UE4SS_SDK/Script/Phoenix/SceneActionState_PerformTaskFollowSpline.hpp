#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class UScheduledEntity;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_PerformTaskFollowSpline : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x70

        // Functions.
        void OnSplineCompleted(UScheduledEntity* InScheduledEntity, int32 ActivityTypeBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PerformTaskFollowSpline:OnSplineCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivityTypeBits, int32, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
