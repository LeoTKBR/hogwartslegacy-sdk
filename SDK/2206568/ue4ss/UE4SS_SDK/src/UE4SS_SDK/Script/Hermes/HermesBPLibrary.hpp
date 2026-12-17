#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UHermesBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        void HermesVectorDelegate__DelegateSignature(UObject* Caller, FVector& Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesVectorDelegate__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0x8)
        }
        static void HermesUnbind(FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesUnbind", 16)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x0)
        }
        void HermesIntDelegate__DelegateSignature(UObject* Caller, int32 int)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesIntDelegate__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HermesHitResultDelegate__DelegateSignature(UObject* Caller, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesHitResultDelegate__DelegateSignature", 144)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x8)
        }
        void HermesGuidDelegate__DelegateSignature(UObject* Caller, FGuid& Guid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesGuidDelegate__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Guid, FGuid, 0x8)
        }
        void HermesFTextDelegate__DelegateSignature(UObject* Caller, FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesFTextDelegate__DelegateSignature", 32)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x8)
        }
        void HermesFStringDelegate__DelegateSignature(UObject* Caller, FString& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesFStringDelegate__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void HermesFNameDelegate__DelegateSignature(UObject* Caller, FName& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesFNameDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void HermesFloatDelegate__DelegateSignature(UObject* Caller, float Float)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesFloatDelegate__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        static void HermesExecuteOwnedVector(FString& Name, UObject* Owner, UObject* Caller, FVector& Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedVector", 44)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0x20)
        }
        static void HermesExecuteOwnedInt(FString& Name, UObject* Owner, UObject* Caller, int32 int)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedInt", 36)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedHitResult(FString& Name, UObject* Owner, UObject* Caller, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedHitResult", 168)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x20)
        }
        static void HermesExecuteOwnedGuid(FString& Name, UObject* Owner, UObject* Caller, FGuid& Guid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedGuid", 48)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Guid, FGuid, 0x20)
        }
        static void HermesExecuteOwnedFText(FString& Name, UObject* Owner, UObject* Caller, FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedFText", 56)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x20)
        }
        static void HermesExecuteOwnedFString(FString& Name, UObject* Owner, UObject* Caller, FString& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedFString", 48)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedFName(FString& Name, UObject* Owner, UObject* Caller, FName& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedFName", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x20)
        }
        static void HermesExecuteOwnedFloat(FString& Name, UObject* Owner, UObject* Caller, float Float)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedFloat", 36)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedEvent(FString& Name, UObject* Owner, UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedEvent", 32)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedDoubleInt(FString& Name, UObject* Owner, UObject* Caller, int32 int, int32 Int2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedDoubleInt", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Int2, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedDoubleFString(FString& Name, UObject* Owner, UObject* Caller, FString& String1, FString& String2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedDoubleFString", 64)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(String1, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(String2, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedAActor(FString& Name, UObject* Owner, UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteOwnedAActor", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllVector(FString& Name, UObject* Caller, FVector& Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllVector", 36)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0x18)
        }
        static void HermesExecuteAllInt(FString& Name, UObject* Caller, int32 int)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllInt", 28)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllHitResult(FString& Name, UObject* Caller, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllHitResult", 160)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x18)
        }
        static void HermesExecuteAllGuid(FString& Name, UObject* Caller, FGuid& Guid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllGuid", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Guid, FGuid, 0x18)
        }
        static void HermesExecuteAllFText(FString& Name, UObject* Caller, FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllFText", 48)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x18)
        }
        static void HermesExecuteAllFString(FString& Name, UObject* Caller, FString& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllFString", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllFName(FString& Name, UObject* Caller, FName& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllFName", 32)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x18)
        }
        static void HermesExecuteAllFloat(FString& Name, UObject* Caller, float Float)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllFloat", 28)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllEvent(FString& Name, UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllEvent", 24)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllDoubleInt(FString& Name, UObject* Caller, int32 Int1, int32 Int2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllDoubleInt", 32)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Int1, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Int2, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllDoubleFString(FString& Name, UObject* Caller, FString& String1, FString& String2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllDoubleFString", 56)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(String1, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(String2, FString, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllAActor(FString& Name, UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesExecuteAllAActor", 32)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        void HermesEventDelegate__DelegateSignature(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesEventDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HermesDoubleIntDelegate__DelegateSignature(UObject* Caller, int32 Int1, int32 Int2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesDoubleIntDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Int1, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Int2, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void HermesDoubleFStringDelegate__DelegateSignature(UObject* Caller, FString& String1, FString& String2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesDoubleFStringDelegate__DelegateSignature", 40)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String1, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(String2, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        static void HermesBindVector(FScriptDelegate Delegate_Vector, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindVector", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_Vector, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindInt(FScriptDelegate Delegate_Int, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindInt", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_Int, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindHitResult(FScriptDelegate Delegate_HitResult, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindHitResult", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_HitResult, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindGuid(FScriptDelegate Delegate_Guid, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindGuid", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_Guid, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindFText(FScriptDelegate Delegate_FText, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindFText", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_FText, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindFString(FScriptDelegate Delegate_FString, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindFString", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_FString, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindFName(FScriptDelegate Delegate_FName, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindFName", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_FName, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindFloat(FScriptDelegate Delegate_Float, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindFloat", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_Float, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindEvent(FScriptDelegate& Delegate_Event, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindEvent", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate_Event, FScriptDelegate, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindDoubleInt(FScriptDelegate Delegate_DoubleInt, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindDoubleInt", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_DoubleInt, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindDoubleFString(FScriptDelegate Delegate_DoubleFString, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindDoubleFString", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_DoubleFString, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindAActor(FScriptDelegate Delegate_AActor, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesBindAActor", 40)
            UE_SET_STATIC_SELF("/Script/Hermes.Default__HermesBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_AActor, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        void HermesAActorDelegate__DelegateSignature(UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Hermes.HermesBPLibrary:HermesAActorDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
