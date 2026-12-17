#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/PlaySceneRigActor.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>

namespace WSDK
{
    class AActor;
    class ASceneRigActor;
    class UPlayCustomActorSceneRigActor;

    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayCustomActorSceneRigActor : public WSDK::UPlaySceneRigActor
    {
    public:
        // Properties.
        AActor* m_CustomActor{}; // 0x70

        // Functions.
        static UPlayCustomActorSceneRigActor* PlaySceneRigWithCustomActor(ASceneRigActor* SceneRigActor, AActor* CustomActor, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.PlayCustomActorSceneRigActor:PlaySceneRigWithCustomActor", 32)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__PlayCustomActorSceneRigActor")
            UE_COPY_PROPERTY_CUSTOM(SceneRigActor, ASceneRigActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlayCustomActorSceneRigActor*, 0x18)
        }
    };


}
