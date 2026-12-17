#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackTarget : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> TargetActor{}; // 0x28
        FName TargetSocket{}; // 0x30
        FVector TargetOffset{}; // 0x38
        uint8 padding_1[0x5C]{}; // 0x44

        // Functions.
        bool IsWorldCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTarget:IsWorldCamera", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetTargetVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTarget:GetTargetVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        AActor* GetTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTarget:GetTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
