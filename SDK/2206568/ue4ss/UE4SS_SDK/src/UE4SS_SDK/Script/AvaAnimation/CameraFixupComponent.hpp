#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0xC8]{}; // 0xD0
        UObject* LastCameraFixupOperations{}; // 0x198

        // Functions.
        void LightRigBlueprintShowDebug(AActor* LightRigActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.CameraFixupComponent:LightRigBlueprintShowDebug", 8)
            UE_COPY_PROPERTY_CUSTOM(LightRigActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector GetTarget(bool& bOutHasValidTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.CameraFixupComponent:GetTarget", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutHasValidTarget, bool, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
    };


}
