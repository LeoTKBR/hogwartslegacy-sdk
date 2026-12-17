#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionToInstigatorData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class APawn;
    class UObject;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UMunitionsSystem : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<AMunitionType_Base*> MunitionList{}; // 0x28

        // Functions.
        static AMunitionType_Base* SpawnMunition(TSubclassOf<AMunitionType_Base> MunitionClass, AActor* MunitionOwner, APawn* Instigator, FVector& SourcePos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:SpawnMunition", 48)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(MunitionClass, TSubclassOf<AMunitionType_Base>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MunitionOwner, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, APawn*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourcePos, FVector, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(AMunitionType_Base*, 0x28)
        }
        static void SetMunitionImpactFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:SetMunitionImpactFailed", 0)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SendSpellMadeContact(UObject* Owner, UObject* Caller, FMunitionImpactData& miData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:SendSpellMadeContact", 256)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(miData, FMunitionImpactData, 0x10)
        }
        static void SendMunitionImpactDamage(UObject* Owner, UObject* Caller, FMunitionImpactData& miData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:SendMunitionImpactDamage", 256)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(miData, FMunitionImpactData, 0x10)
        }
        static bool SendMunitionImpactCombined(UObject* Owner, UObject* Caller, FMunitionImpactData& miData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:SendMunitionImpactCombined", 257)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(miData, FMunitionImpactData, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x100)
        }
        static void SendMunitionImpact(UObject* Owner, UObject* Caller, FMunitionImpactData& miData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:SendMunitionImpact", 256)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(miData, FMunitionImpactData, 0x10)
        }
        static void MunitionToInstigator(UObject* Owner, UObject* Caller, FMunitionToInstigatorData& mtoIData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:MunitionToInstigator", 40)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mtoIData, FMunitionToInstigatorData, 0x10)
        }
        static void DestroySpawnedMunition(AMunitionType_Base* Munition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsSystem:DestroySpawnedMunition", 8)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsSystem")
            UE_COPY_PROPERTY_CUSTOM(Munition, AMunitionType_Base*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
