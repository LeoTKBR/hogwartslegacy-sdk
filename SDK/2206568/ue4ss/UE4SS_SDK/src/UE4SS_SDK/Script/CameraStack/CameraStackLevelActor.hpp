#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraPreUpdateTickFunction.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackActor.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x408
    // Size: 0x488 (unaligned: 0x488, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraStackLevelActor : public WSDK::ACameraStackActor
    {
    public:
        // Properties.
        FCameraPreUpdateTickFunction PreUpdateTick{}; // 0x408
        TLazyObjectPtr<AActor> TargetReference{}; // 0x450
        bool bIsInWorldSpace{}; // 0x46C
        uint8 padding_1[0x3]{}; // 0x46D
        TWeakObjectPtr<AActor> RuntimeTarget{}; // 0x470
        uint8 padding_2[0x10]{}; // 0x478

        // Functions.
        void SetRuntimeTarget(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLevelActor:SetRuntimeTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* GetRuntimeTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLevelActor:GetRuntimeTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
