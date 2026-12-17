#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class APerformTasksForAI;

    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_PerformTaskExecute : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70

        // Functions.
        void OnPTComplete(APerformTasksForAI* InPTPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_PerformTaskExecute:OnPTComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(InPTPtr, APerformTasksForAI*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
