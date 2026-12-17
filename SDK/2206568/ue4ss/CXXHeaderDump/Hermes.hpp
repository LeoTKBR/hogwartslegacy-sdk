#ifndef UE4SS_SDK_Hermes_HPP
#define UE4SS_SDK_Hermes_HPP

struct FHermesBPDelegateHandle
{
}; // Size: 0x10

class UHermesBPLibrary : public UBlueprintFunctionLibrary
{

    void HermesVectorDelegate__DelegateSignature(const class UObject* Caller, const FVector& Vector);
    void HermesUnbind(const FHermesBPDelegateHandle& Handle);
    void HermesIntDelegate__DelegateSignature(const class UObject* Caller, int32 int);
    void HermesHitResultDelegate__DelegateSignature(const class UObject* Caller, const FHitResult& HitResult);
    void HermesGuidDelegate__DelegateSignature(const class UObject* Caller, const FGuid& Guid);
    void HermesFTextDelegate__DelegateSignature(const class UObject* Caller, const FText& Text);
    void HermesFStringDelegate__DelegateSignature(const class UObject* Caller, FString String);
    void HermesFNameDelegate__DelegateSignature(const class UObject* Caller, const FName& String);
    void HermesFloatDelegate__DelegateSignature(const class UObject* Caller, float float);
    void HermesExecuteOwnedVector(FString Name, const class UObject* Owner, const class UObject* Caller, const FVector& Vector);
    void HermesExecuteOwnedInt(FString Name, const class UObject* Owner, const class UObject* Caller, int32 int);
    void HermesExecuteOwnedHitResult(FString Name, const class UObject* Owner, const class UObject* Caller, const FHitResult& HitResult);
    void HermesExecuteOwnedGuid(FString Name, const class UObject* Owner, const class UObject* Caller, const FGuid& Guid);
    void HermesExecuteOwnedFText(FString Name, const class UObject* Owner, const class UObject* Caller, const FText& Text);
    void HermesExecuteOwnedFString(FString Name, const class UObject* Owner, const class UObject* Caller, FString String);
    void HermesExecuteOwnedFName(FString Name, const class UObject* Owner, const class UObject* Caller, const FName& String);
    void HermesExecuteOwnedFloat(FString Name, const class UObject* Owner, const class UObject* Caller, float float);
    void HermesExecuteOwnedEvent(FString Name, const class UObject* Owner, const class UObject* Caller);
    void HermesExecuteOwnedDoubleInt(FString Name, const class UObject* Owner, const class UObject* Caller, int32 int, int32 Int2);
    void HermesExecuteOwnedDoubleFString(FString Name, const class UObject* Owner, const class UObject* Caller, FString String1, FString String2);
    void HermesExecuteOwnedAActor(FString Name, const class UObject* Owner, const class UObject* Caller, const class AActor* Actor);
    void HermesExecuteAllVector(FString Name, const class UObject* Caller, const FVector& Vector);
    void HermesExecuteAllInt(FString Name, const class UObject* Caller, int32 int);
    void HermesExecuteAllHitResult(FString Name, const class UObject* Caller, const FHitResult& HitResult);
    void HermesExecuteAllGuid(FString Name, const class UObject* Caller, const FGuid& Guid);
    void HermesExecuteAllFText(FString Name, const class UObject* Caller, const FText& Text);
    void HermesExecuteAllFString(FString Name, const class UObject* Caller, FString String);
    void HermesExecuteAllFName(FString Name, const class UObject* Caller, const FName& String);
    void HermesExecuteAllFloat(FString Name, const class UObject* Caller, float float);
    void HermesExecuteAllEvent(FString Name, const class UObject* Caller);
    void HermesExecuteAllDoubleInt(FString Name, const class UObject* Caller, int32 Int1, int32 Int2);
    void HermesExecuteAllDoubleFString(FString Name, const class UObject* Caller, FString String1, FString String2);
    void HermesExecuteAllAActor(FString Name, const class UObject* Caller, const class AActor* Actor);
    void HermesEventDelegate__DelegateSignature(const class UObject* Caller);
    void HermesDoubleIntDelegate__DelegateSignature(const class UObject* Caller, int32 Int1, int32 Int2);
    void HermesDoubleFStringDelegate__DelegateSignature(const class UObject* Caller, FString String1, FString String2);
    void HermesBindVector(FHermesBindVectorDelegate_Vector Delegate_Vector, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindInt(FHermesBindIntDelegate_Int Delegate_Int, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindHitResult(FHermesBindHitResultDelegate_HitResult Delegate_HitResult, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindGuid(FHermesBindGuidDelegate_Guid Delegate_Guid, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindFText(FHermesBindFTextDelegate_FText Delegate_FText, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindFString(FHermesBindFStringDelegate_FString Delegate_FString, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindFName(FHermesBindFNameDelegate_FName Delegate_FName, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindFloat(FHermesBindFloatDelegate_Float Delegate_Float, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindEvent(const FHermesBindEventDelegate_Event& Delegate_Event, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindDoubleInt(FHermesBindDoubleIntDelegate_DoubleInt Delegate_DoubleInt, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindDoubleFString(FHermesBindDoubleFStringDelegate_DoubleFString Delegate_DoubleFString, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindAActor(FHermesBindAActorDelegate_AActor Delegate_AActor, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesAActorDelegate__DelegateSignature(const class UObject* Caller, const class AActor* Actor);
}; // Size: 0x28

#endif
