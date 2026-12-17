#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;
    class UCameraStack;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackSecondaryTargetGetter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float CommitTime{}; // 0x28
        uint8 padding_1[0x34]{}; // 0x2C

        // Functions.
        void Update(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:Update", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsValid()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:IsValid", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasValidData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:HasValidData", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetTargetLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:GetTargetLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetTargetBoundingCylinder(FVector& OutCenterLocation, float& OutHalfHeight, float& OutRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:GetTargetBoundingCylinder", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCenterLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHalfHeight, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRadius, float, 0x10)
        }
        AActor* GetTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:GetTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void Activate(UCameraStack* InList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSecondaryTargetGetter:Activate", 8)
            UE_COPY_PROPERTY_CUSTOM(InList, UCameraStack*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
