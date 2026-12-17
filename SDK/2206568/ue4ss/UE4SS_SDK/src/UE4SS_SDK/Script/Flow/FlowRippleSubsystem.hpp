#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>
#include <UE4SS_SDK/Script/Flow/FlowDynamicRippleRequest.hpp>

namespace WSDK
{
    class UFlowRippleSystemSettings;
    class UPlayerRenderTarget;
    class USceneComponent;
    class UTextureRenderTarget2DArray;

    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlowRippleSubsystem : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        UTextureRenderTarget2DArray* RenderTargetResource{}; // 0x30
        UPlayerRenderTarget* PlayerRenderTarget{}; // 0x38
        UFlowRippleSystemSettings* Settings{}; // 0x40
        uint8 padding_1[0x50]{}; // 0x48

        // Functions.
        void UnregisterDynamicRippleSource(USceneComponent* Attachment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.FlowRippleSubsystem:UnregisterDynamicRippleSource", 8)
            UE_COPY_PROPERTY_CUSTOM(Attachment, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemovePersistentRippleSource(USceneComponent* Requester)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.FlowRippleSubsystem:RemovePersistentRippleSource", 8)
            UE_COPY_PROPERTY_CUSTOM(Requester, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterDynamicRippleSource(FFlowDynamicRippleRequest& Request)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.FlowRippleSubsystem:RegisterDynamicRippleSource", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Request, FFlowDynamicRippleRequest, 0x0)
        }
        void AddRipple(FVector& PositionWorld, float Intensity, float Radius, float LifeTime, float ForceOverLifetime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.FlowRippleSubsystem:AddRipple", 28)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LifeTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ForceOverLifetime, float, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PositionWorld, FVector, 0x0)
        }
        void AddPersistentRippleSource(USceneComponent* Requester, float Intensity, float Radius, float OscillationFrequency)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.FlowRippleSubsystem:AddPersistentRippleSource", 20)
            UE_COPY_PROPERTY_CUSTOM(Requester, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(OscillationFrequency, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
