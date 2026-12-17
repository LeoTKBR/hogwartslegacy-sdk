#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x248
    // Size: 0x4B8 (unaligned: 0x4B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneRigCameraManager : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x270]{}; // 0x248

        // Functions.
        static AActor* GetActiveSceneRigCamera(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigCameraManager:GetActiveSceneRigCamera", 16)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigCameraManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
    };


}
