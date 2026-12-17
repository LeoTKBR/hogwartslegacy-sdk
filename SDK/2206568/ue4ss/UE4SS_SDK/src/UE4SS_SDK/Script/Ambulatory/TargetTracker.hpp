#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UTargetTypeBase;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTracker : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate NotifyOfNewBestTarget{}; // 0x28
        FMulticastScriptDelegate NotifyTargetListIsNowEmpty{}; // 0x38
        TMap<TEnumAsByte<ETargetID::Type>, UTargetTypeBase*> Targets{}; // 0x48
        uint8 padding_1[0x10]{}; // 0x98

        // Functions.
        void RemoveTargetByPtr(TEnumAsByte<ETargetID::Type> InTargetID, UTargetTypeBase* InTargetToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:RemoveTargetByPtr", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetToRemove, UTargetTypeBase*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveTarget(TEnumAsByte<ETargetID::Type> InTargetID, bool bCheckForEmptyList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:RemoveTarget", 2)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCheckForEmptyList, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool IsTargetListEmptyThisFrame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:IsTargetListEmptyThisFrame", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TMap<TEnumAsByte<ETargetID::Type>, UTargetTypeBase*> GetTargets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetTargets", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, TEnumAsByte<ETargetID::Type>, UTargetTypeBase*), 0x0)
        }
        FVector GetTargetLocation(TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetTargetLocation", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        UTargetTypeBase* GetTargetByID(TEnumAsByte<ETargetID::Type> InTargetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetTargetByID", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetType, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x8)
        }
        AActor* GetTargetActor(TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetTargetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        float GetComputedPriority(TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetComputedPriority", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        TEnumAsByte<ETargetID::Type> GetBestTargetID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetBestTargetID", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ETargetID::Type>, 0x0)
        }
        UTargetTypeBase* GetBestTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:GetBestTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x0)
        }
        FVector ComputeTargetLocation(FVector ProjectFromLocation, float ProjectDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:ComputeTargetLocation", 28)
            UE_COPY_VECTOR(ProjectFromLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProjectDistance, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FVector ComputeDirectionToTargetOfType(FVector SourceLocation, TEnumAsByte<ETargetID::Type> InTargetID, bool bFlattenInXYPlane, bool bNormalize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:ComputeDirectionToTargetOfType", 28)
            UE_COPY_VECTOR(SourceLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bFlattenInXYPlane, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(bNormalize, bool, 0xE)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FVector ComputeDirection(FVector SourceLocation, bool bFlattenInXYPlane, bool bNormalize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:ComputeDirection", 28)
            UE_COPY_VECTOR(SourceLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFlattenInXYPlane, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bNormalize, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector ComputeCameraDirection(AActor* InActor, bool bFlattenInXYPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:ComputeCameraDirection", 24)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__TargetTracker")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFlattenInXYPlane, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        bool AnyValidTargetsByType(TEnumAsByte<ETargetType::Type> InTargetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AnyValidTargetsByType", 2)
            UE_COPY_PROPERTY_CUSTOM(InTargetType, TEnumAsByte<ETargetType::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool AnyValidTargetsByID(TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AnyValidTargetsByID", 2)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool AnyValidTargets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AnyValidTargets", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UTargetTypeBase* AddTarget_StaticWorldDirection(FVector InStaticWorldDirection, TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_StaticWorldDirection", 24)
            UE_COPY_VECTOR(InStaticWorldDirection, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x10)
        }
        UTargetTypeBase* AddTarget_Location(FVector InTargetLocation, TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_Location", 24)
            UE_COPY_VECTOR(InTargetLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x10)
        }
        UTargetTypeBase* AddTarget_DesiredDirection(TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_DesiredDirection", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x8)
        }
        UTargetTypeBase* AddTarget_Custom(TSubclassOf<UTargetTypeBase> TargetClass, TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_Custom", 24)
            UE_COPY_PROPERTY_CUSTOM(TargetClass, TSubclassOf<UTargetTypeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x10)
        }
        UTargetTypeBase* AddTarget_CameraDirection(TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_CameraDirection", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x8)
        }
        UTargetTypeBase* AddTarget_ActorWithOffset(AActor* InTargetActor, FVector& InTargetOffset, TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_ActorWithOffset", 32)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetOffset, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x18)
        }
        UTargetTypeBase* AddTarget_Actor(AActor* InTargetActor, TEnumAsByte<ETargetID::Type> InTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTracker:AddTarget_Actor", 24)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetID, TEnumAsByte<ETargetID::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTypeBase*, 0x10)
        }
    };


}
