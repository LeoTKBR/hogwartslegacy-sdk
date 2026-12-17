#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsVelocityTracker.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UOverlapEffectsDataAsset;
    class UOverlapEffectsHandler;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UOverlapEffectsDataAsset* HandlerDefinitions{}; // 0xD0
        TArray<UOverlapEffectsHandler*> OverlapHandlers{}; // 0xD8
        float CameraCutoffDistance{}; // 0xE8
        FName TrueSpeedRTPC{}; // 0xEC
        float TeleportThreshold{}; // 0xF4
        float TrueSpeedRTPCThreshold{}; // 0xF8
        uint8 bUseCameraCutoffDistance : 1{}; // 0xFC (0x1)
        uint8 bSetTrueSpeedRTPC : 1{}; // 0xFC (0x2)
        uint8 bEnabled : 1{}; // 0xFC (0x4)
        uint8 padding_1 : 1{}; // 0xFC (0x8)
        uint8 padding_2 : 1{}; // 0xFC (0x10)
        uint8 padding_3 : 1{}; // 0xFC (0x20)
        uint8 padding_4 : 1{}; // 0xFC (0x40)
        uint8 padding_5 : 1{}; // 0xFC (0x80)
        uint8 padding_6[0x3]{}; // 0xFD
        int32 LiveEvents{}; // 0x100
        FOverlapEffectsVelocityTracker VelocityTracker{}; // 0x104
        float LastTrueSpeed{}; // 0x138
        bool bProcessEvents{}; // 0x13C
        uint8 padding_7[0x3]{}; // 0x13D

        // Functions.
        void ProcessHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.OverlapEffectsComponent:ProcessHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        void ProcessEndOverlap(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.OverlapEffectsComponent:ProcessEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ProcessBeginOverlap(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.OverlapEffectsComponent:ProcessBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
