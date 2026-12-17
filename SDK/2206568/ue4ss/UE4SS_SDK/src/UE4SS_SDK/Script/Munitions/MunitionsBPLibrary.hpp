#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Munitions/TargetedByMunition.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMunitionsBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        void HermesTargetedByMunitionWithDataDelegate__DelegateSignature(UObject* Caller, FTargetedByMunition& TargetedByMunitionWithData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesTargetedByMunitionWithDataDelegate__DelegateSignature", 56)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetedByMunitionWithData, FTargetedByMunition, 0x8)
        }
        void HermesMunitionTypeDelegate__DelegateSignature(UObject* Caller, AMunitionType_Base* MunitionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesMunitionTypeDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MunitionType, AMunitionType_Base*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HermesMunitionImpactDataDelegate__DelegateSignature(UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesMunitionImpactDataDelegate__DelegateSignature", 248)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        static void HermesExecuteOwnedTargetedByMunitionWithData(FString& Name, UObject* Owner, UObject* Caller, FTargetedByMunition& TargetedByMunitionWithData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesExecuteOwnedTargetedByMunitionWithData", 80)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetedByMunitionWithData, FTargetedByMunition, 0x20)
        }
        static void HermesExecuteOwnedMunitionType(FString& Name, UObject* Owner, UObject* Caller, AMunitionType_Base* MunitionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesExecuteOwnedMunitionType", 40)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MunitionType, AMunitionType_Base*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedMunitionImpactData(FString& Name, UObject* Owner, UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesExecuteOwnedMunitionImpactData", 272)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x20)
        }
        static void HermesExecuteAllTargetedByMunitionWithData(FString& Name, UObject* Caller, FTargetedByMunition& TargetedByMunitionWithData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesExecuteAllTargetedByMunitionWithData", 72)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetedByMunitionWithData, FTargetedByMunition, 0x18)
        }
        static void HermesExecuteAllMunitionType(FString& Name, UObject* Caller, AMunitionType_Base* MunitionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesExecuteAllMunitionType", 32)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MunitionType, AMunitionType_Base*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllMunitionImpactData(FString& Name, UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesExecuteAllMunitionImpactData", 264)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x18)
        }
        static void HermesBindTargetedByMunitionWithData(FScriptDelegate Delegate_TargetedByMunitionWithData, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesBindTargetedByMunitionWithData", 40)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_TargetedByMunitionWithData, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindMunitionType(FScriptDelegate Delegate_MunitionType, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesBindMunitionType", 40)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_MunitionType, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindMunitionImpactData(FScriptDelegate Delegate_MunitionImpactData, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionsBPLibrary:HermesBindMunitionImpactData", 40)
            UE_SET_STATIC_SELF("/Script/Munitions.Default__MunitionsBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_MunitionImpactData, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
    };


}
