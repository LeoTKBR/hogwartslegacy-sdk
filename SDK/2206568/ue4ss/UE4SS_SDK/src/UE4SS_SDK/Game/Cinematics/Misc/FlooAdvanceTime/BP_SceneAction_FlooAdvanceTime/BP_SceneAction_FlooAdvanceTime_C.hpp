#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_Blueprint.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_SceneAction_FlooAdvanceTime_C : public WSDK::USceneAction_Blueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8

        // Functions.
        void AdvanceTime()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Misc/FlooAdvanceTime/BP_SceneAction_FlooAdvanceTime.BP_SceneAction_FlooAdvanceTime_C:AdvanceTime", 0)
            UE_CALL_FUNCTION()
        }
        bool IsInstant()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Misc/FlooAdvanceTime/BP_SceneAction_FlooAdvanceTime.BP_SceneAction_FlooAdvanceTime_C:IsInstant", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnInstant(float Time, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Misc/FlooAdvanceTime/BP_SceneAction_FlooAdvanceTime.BP_SceneAction_FlooAdvanceTime_C:OnInstant", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SceneAction_FlooAdvanceTime(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Misc/FlooAdvanceTime/BP_SceneAction_FlooAdvanceTime.BP_SceneAction_FlooAdvanceTime_C:ExecuteUbergraph_BP_SceneAction_FlooAdvanceTime", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
