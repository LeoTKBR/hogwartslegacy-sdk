#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/InitializeSceneRigActor.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>

namespace WSDK
{
    class AActor;
    class ASceneRigActor;
    class UInitializeCustomActorSceneRigActor;

    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UInitializeCustomActorSceneRigActor : public WSDK::UInitializeSceneRigActor
    {
    public:
        // Properties.
        AActor* m_CustomActor{}; // 0x60

        // Functions.
        static UInitializeCustomActorSceneRigActor* InitializeWithCustomActor(ASceneRigActor* SceneRigActor, AActor* CustomActor, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.InitializeCustomActorSceneRigActor:InitializeWithCustomActor", 32)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__InitializeCustomActorSceneRigActor")
            UE_COPY_PROPERTY_CUSTOM(SceneRigActor, ASceneRigActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInitializeCustomActorSceneRigActor*, 0x18)
        }
    };


}
