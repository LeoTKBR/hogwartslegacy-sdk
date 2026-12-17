#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkComponent;
    class UMultiFX2_Base;
    class UPrimitiveComponent;
    class UStaticMeshComponent;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API URollingComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> RollingFX2{}; // 0xD0
        FName RTPCName{}; // 0xE0
        float RollingAudioCutoffVelocity{}; // 0xE8
        float AdditionalLineTraceDistance{}; // 0xEC
        float VelocityLerpValue{}; // 0xF0
        float InAirVelocityDecay{}; // 0xF4
        uint8 padding_1[0x8]{}; // 0xF8
        UStaticMeshComponent* StaticMeshComp{}; // 0x100
        UAkComponent* AkComponent{}; // 0x108
        uint8 padding_2[0x18]{}; // 0x110

        // Functions.
        void OnComponentWake(UPrimitiveComponent* OverlappedComponent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RollingComponent:OnComponentWake", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnComponentSleep(UPrimitiveComponent* OverlappedComponent, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RollingComponent:OnComponentSleep", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
