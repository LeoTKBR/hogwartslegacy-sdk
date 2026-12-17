#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimationSharingStateProcessor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFacialAnimType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UT4_AnimationSharingStateProcessor : public WSDK::UAnimationSharingStateProcessor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x50

        // Functions.
        void UpdateT4State(int32& OutState, AActor* InActor, uint8 CurrentState, uint8 OnDemandState, bool& bShouldProcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.T4_AnimationSharingStateProcessor:UpdateT4State", 19)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentState, uint8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnDemandState, uint8, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bShouldProcess, bool, 0x12)
        }
        void ProcessActorState_Implementation(int32& OutState, AActor* InActor, uint8 CurrentState, uint8 OnDemandState, bool& bShouldProcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.T4_AnimationSharingStateProcessor:ProcessActorState_Implementation", 19)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentState, uint8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnDemandState, uint8, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bShouldProcess, bool, 0x12)
        }
        void GetUsesEyeMouthAnims(uint8 InCurrentState, bool& bOutUsesEyeAnims, bool& bOutUsesMouthAnims)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.T4_AnimationSharingStateProcessor:GetUsesEyeMouthAnims", 3)
            UE_COPY_PROPERTY_CUSTOM(InCurrentState, uint8, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutUsesEyeAnims, bool, 0x1)
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutUsesMouthAnims, bool, 0x2)
        }
        TEnumAsByte<EFacialAnimType> GetFacialAnimType(uint8 InCurrentState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.T4_AnimationSharingStateProcessor:GetFacialAnimType", 2)
            UE_COPY_PROPERTY_CUSTOM(InCurrentState, uint8, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EFacialAnimType>, 0x1)
        }
    };


}
