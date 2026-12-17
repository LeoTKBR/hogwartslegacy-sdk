#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Enum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UEnum;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationSharingStateProcessor : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftObjectPtr<UEnum> AnimationStateEnum{}; // 0x28

        // Functions.
        void ProcessActorState(int32& OutState, AActor* InActor, uint8 CurrentState, uint8 OnDemandState, bool& bShouldProcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimationSharingStateProcessor:ProcessActorState", 19)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentState, uint8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnDemandState, uint8, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bShouldProcess, bool, 0x12)
        }
        UEnum* GetAnimationStateEnum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimationSharingStateProcessor:GetAnimationStateEnum", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnum*, 0x0)
        }
    };


}
