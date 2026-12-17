#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeActor : public WSDK::UTargetTypeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x38

        // Functions.
        void SetTargetActor(AActor* InTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeActor:SetTargetActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSocketName(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeActor:SetSocketName", 8)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActorOffset(FVector InActorOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeActor:SetActorOffset", 12)
            UE_COPY_VECTOR(InActorOffset, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* GetTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeActor:GetTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FName GetSocketName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeActor:GetSocketName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FVector GetActorOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeActor:GetActorOffset", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
