#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;
    class USceneRig;
    class USceneRigPlayer;
    class USceneRigStageParameterBlock;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ADragonEscapeScene : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        USceneRigPlayer* m_SceneRigPlayer{}; // 0x250
        USceneRig* m_DragonEscapeSceneRig{}; // 0x258
        USceneRigStageParameterBlock* ParameterBlock{}; // 0x260
        AActor* AIDragon{}; // 0x268
        AActor* DragonPlatform{}; // 0x270

        // Functions.
        void QueueFinalRelease()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DragonEscapeScene:QueueFinalRelease", 0)
            UE_CALL_FUNCTION()
        }
        void PlaySceneRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DragonEscapeScene:PlaySceneRig", 0)
            UE_CALL_FUNCTION()
        }
        void PlayQueuedFinalRelease()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DragonEscapeScene:PlayQueuedFinalRelease", 0)
            UE_CALL_FUNCTION()
        }
    };


}
