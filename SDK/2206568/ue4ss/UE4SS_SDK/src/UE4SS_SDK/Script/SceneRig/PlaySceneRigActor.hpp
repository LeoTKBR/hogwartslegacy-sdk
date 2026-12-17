#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ASceneRigActor;
    class UPlaySceneRigActor;

    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlaySceneRigActor : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate PlayerAssigned{}; // 0x30
        FMulticastScriptDelegate PlaybackStarted{}; // 0x40
        FMulticastScriptDelegate PlaybackComplete{}; // 0x50
        ASceneRigActor* m_SceneRigActor{}; // 0x60
        ETimeRigInitializingBehavior m_InitializingBehaviorType{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
        static UPlaySceneRigActor* PlaySceneRig(ASceneRigActor* SceneRigActor, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.PlaySceneRigActor:PlaySceneRig", 24)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__PlaySceneRigActor")
            UE_COPY_PROPERTY_CUSTOM(SceneRigActor, ASceneRigActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlaySceneRigActor*, 0x10)
        }
    };


}
