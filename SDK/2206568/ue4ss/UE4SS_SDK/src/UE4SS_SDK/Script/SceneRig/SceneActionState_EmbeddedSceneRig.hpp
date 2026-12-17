#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>

namespace WSDK
{
    class USceneRig;
    class USceneRigInstanceContext;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_EmbeddedSceneRig : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        USceneRig* SceneRig{}; // 0x50
        USceneRigInstanceContext* InstanceContext{}; // 0x58

        // Functions.
        void OnNamedEventChanged(FTimeRigCoordinate PreviousValue, FTimeRigCoordinate CurrentValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneActionState_EmbeddedSceneRig:OnNamedEventChanged", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousValue.Time, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentValue.Time, 0x4, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
