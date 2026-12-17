#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UInteractionArchitectAsset;

    // Super Size: 0x248
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_Base : public WSDK::AActor
    {
    public:
        // Properties.
        float m_damage{}; // 0x248
        float m_minLifeTime{}; // 0x24C
        float m_maxLifeTime{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254
        FGameplayTagContainer MunitionImpactTags{}; // 0x258
        TArray<UInteractionArchitectAsset*> MunitionDataAssets{}; // 0x278
        FMulticastScriptDelegate OnOverlap{}; // 0x288
        FMulticastScriptDelegate OnImpact{}; // 0x298
        FMulticastScriptDelegate OnMunitionDestroyed{}; // 0x2A8
        FMulticastScriptDelegate OnImpactDamage{}; // 0x2B8
        bool bDOAOnParrySuccess{}; // 0x2C8
        uint8 padding_2[0x97]{}; // 0x2C9

        // Functions.
        void TargetDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:TargetDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void SetVelocityIncludeTarget(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetVelocityIncludeTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTarget(AActor* i_pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(i_pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartingVelocity(FVector InVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetStartingVelocity", 12)
            UE_COPY_VECTOR(InVelocity, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSourcePosition(FVector i_sourcePos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetSourcePosition", 12)
            UE_COPY_VECTOR(i_sourcePos, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRemainingLifeTime(float InRemaningTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetRemainingLifeTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InRemaningTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRecomputeVelocity(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetRecomputeVelocity", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMunitionOwner(AActor* i_pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetMunitionOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(i_pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMunitionImpactType(FName InMunitionImpactType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetMunitionImpactType", 8)
            UE_COPY_PROPERTY_CUSTOM(InMunitionImpactType, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMunitionDataAssets(TArray<UInteractionArchitectAsset*>& InMunitionDataAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetMunitionDataAssets", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x0)
        }
        void SetMaxRange(float Range)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetMaxRange", 4)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxDamage(float InMaxDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetMaxDamage", 4)
            UE_COPY_PROPERTY_CUSTOM(InMaxDamage, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLifeTime(float InMaxTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetLifeTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InMaxTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInstigator(AActor* i_pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetInstigator", 8)
            UE_COPY_PROPERTY_CUSTOM(i_pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFromAimMode(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetFromAimMode", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestinationPosition(FVector i_destPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetDestinationPosition", 12)
            UE_COPY_VECTOR(i_destPos, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDamage(float InDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:SetDamage", 4)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetMunitionTagContainer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:ResetMunitionTagContainer", 0)
            UE_CALL_FUNCTION()
        }
        void ResetMunitionDataAssets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:ResetMunitionDataAssets", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveMunitionTagContainer(FGameplayTagContainer& InMunitionTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:RemoveMunitionTagContainer", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTagContainer, FGameplayTagContainer, 0x0)
        }
        void RemoveMunitionTag(FGameplayTag& InMunitionTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:RemoveMunitionTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTag, FGameplayTag, 0x0)
        }
        void RemoveMunitionDataAsset(UInteractionArchitectAsset* InMunitionDataAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:RemoveMunitionDataAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAsset, UInteractionArchitectAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOverlap__DelegateSignature(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:OnOverlap__DelegateSignature", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnImpactDamage__DelegateSignature(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:OnImpactDamage__DelegateSignature", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnImpact__DelegateSignature(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:OnImpact__DelegateSignature", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnDestroyed__DelegateSignature(AMunitionType_Base* MunitionInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:OnDestroyed__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MunitionIgnored()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:MunitionIgnored", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:MunitionFailed", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionDOA()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:MunitionDOA", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionDeflected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:MunitionDeflected", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionBlocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:MunitionBlocked", 0)
            UE_CALL_FUNCTION()
        }
        bool K2_WasMunitionDeflected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:K2_WasMunitionDeflected", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDeflectedMunition_K2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:IsDeflectedMunition_K2", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IgnoreActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:IgnoreActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetVelocityIncludeTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetVelocityIncludeTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* GetTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetStartingVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetStartingVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetSourcePosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetSourcePosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetRemainingLifeTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetRemainingLifeTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetRecomputeVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetRecomputeVelocity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FGameplayTagContainer GetMunitionTagContainer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetMunitionTagContainer", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        AActor* GetMunitionOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetMunitionOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FName GetMunitionImpactType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetMunitionImpactType", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        TArray<UInteractionArchitectAsset*> GetMunitionDataAssets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetMunitionDataAssets", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UInteractionArchitectAsset*>, 0x0)
        }
        float GetMaxRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetMaxRange", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetMaxDamage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetFromAimMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetFromAimMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetDestinationPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetDestinationPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:GetDamage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Fire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:Fire", 0)
            UE_CALL_FUNCTION()
        }
        static FVector ComputeVelocity_NoGravity(FVector i_sourcePos, FVector i_destPos, FVector i_destVel, float i_speed, float& o_time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:ComputeVelocity_NoGravity", 56)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionType_Base")
            UE_COPY_VECTOR(i_sourcePos, 0x0)
            UE_COPY_VECTOR(i_destPos, 0xC)
            UE_COPY_VECTOR(i_destVel, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_speed, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_time, float, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x2C)
        }
        static FVector ComputeVelocity(FVector i_sourcePos, FVector i_destPos, FVector i_destVel, float i_speed, float i_gravity, float& o_time, bool assertOnError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:ComputeVelocity", 64)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionType_Base")
            UE_COPY_VECTOR(i_sourcePos, 0x0)
            UE_COPY_VECTOR(i_destPos, 0xC)
            UE_COPY_VECTOR(i_destVel, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_speed, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(i_gravity, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(assertOnError, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_time, float, 0x2C)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x34)
        }
        void AddMunitionTagContainer(FGameplayTagContainer& InMunitionTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:AddMunitionTagContainer", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTagContainer, FGameplayTagContainer, 0x0)
        }
        void AddMunitionTag(FGameplayTag& InMunitionTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:AddMunitionTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTag, FGameplayTag, 0x0)
        }
        void AddMunitionDataAsset(UInteractionArchitectAsset* InMunitionDataAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Base:AddMunitionDataAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAsset, UInteractionArchitectAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
