#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueSequenceRuleInstance.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigRuleState.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigRuleState_DialogueSequence : public WSDK::USceneRigRuleState
    {
    public:
        // Properties.
        FDialogueSequenceRuleInstance RuleInstance{}; // 0x78

        // Functions.
        void OnForceFinishChanged(FTimeRigCoordinate PreviousCoordinate, FTimeRigCoordinate CurrentCoordinate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigRuleState_DialogueSequence:OnForceFinishChanged", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousCoordinate.Time, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurrentCoordinate.Time, 0x4, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
