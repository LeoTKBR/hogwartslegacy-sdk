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
    class UInitializeSceneRigActor;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UInitializeSceneRigActor : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Initialized{}; // 0x30
        FMulticastScriptDelegate Failed{}; // 0x40
        ASceneRigActor* m_SceneRigActor{}; // 0x50
        ETimeRigInitializingBehavior m_InitializingBehaviorType{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
        static UInitializeSceneRigActor* Initialize(ASceneRigActor* SceneRigActor, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.InitializeSceneRigActor:Initialize", 24)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__InitializeSceneRigActor")
            UE_COPY_PROPERTY_CUSTOM(SceneRigActor, ASceneRigActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInitializeSceneRigActor*, 0x10)
        }
    };


}
