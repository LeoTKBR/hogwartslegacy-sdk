#ifndef UE4SS_SDK_MultiFX2_HPP
#define UE4SS_SDK_MultiFX2_HPP

struct FMultiFX2Data
{
    class UMultiFX2_Base* MultiBase;                                                  // 0x0008 (size: 0x8)
    class UObject* FXObject;                                                          // 0x0040 (size: 0x8)
    class UMaterialInstanceDynamic* MaterialInstanceDynamic;                          // 0x0048 (size: 0x8)
    TArray<UObject*> AdditionalObjectArray;                                           // 0x0080 (size: 0x10)

}; // Size: 0xA0

struct FMultiFX2DataArray
{
    TArray<FMultiFX2Data> DataArray;                                                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FMultiFX2Handle
{
    uint64 Handle;                                                                    // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FMultiFX2Var
{
    class UMultiFX2_Base* FX;                                                         // 0x0000 (size: 0x8)

}; // Size: 0x8

class UFXAdjustments : public UObject
{
}; // Size: 0x28

class UFXEnd : public UObject
{
}; // Size: 0x28

class UFXFilter : public UObject
{
    bool bIsNot;                                                                      // 0x0028 (size: 0x1)

}; // Size: 0x30

class UFXUpdate : public UObject
{
}; // Size: 0x28

class UMultiFX2Asset : public UDataAsset
{
    TArray<UMultiFX2_Base*> FX2;                                                      // 0x0030 (size: 0x10)

}; // Size: 0x40

class UMultiFX2Manager : public UObject
{
    TArray<FMultiFX2DataArray> FXDataArray;                                           // 0x0028 (size: 0x10)

    void UpdateFX();
    void SpawnFXAsset(const class UMultiFX2Asset* FXAsset, class UObject* Target, class AActor* Instigator, FVector Location, FRotator Rotation, FName AttachPointName);
    void SpawnFXArray(const TArray<FMultiFX2Var>& Var, class UObject* Target, class AActor* Instigator, FVector Location, FRotator Rotation, FName AttachPointName);
    void SpawnFX(const FMultiFX2Var& Var, class UObject* Target, class AActor* Instigator, FVector Location, FRotator Rotation, FName AttachPointName);
    void SetRotation(const FMultiFX2Handle& InHandle, const FRotator& InRotation);
    void SetLocation(const FMultiFX2Handle& InHandle, const FVector& InLocation);
    void SetFootprintLifetimeScale(float Scale);
    void SetCustomTimeDilation(const FMultiFX2Handle& InHandle, float Dilation);
    void IsLooping(const FMultiFX2Handle& InHandle);
    void IsActive(const FMultiFX2Handle& InHandle);
    void DestroyFXHandle(const FMultiFX2Handle& InHandle, bool bImmediate);
}; // Size: 0x58

class UMultiFX2SkelData : public UObject
{
    TArray<USkeletalMesh*> ReferenceSkeletonArray;                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UMultiFX2_Base : public UObject
{
}; // Size: 0x28

class UMultiFX2_Filtered : public UMultiFX2_Base
{
    TArray<UFXFilter*> filters;                                                       // 0x0028 (size: 0x10)
    TArray<UFXAdjustments*> Adjustments;                                              // 0x0038 (size: 0x10)
    TArray<UFXUpdate*> Updates;                                                       // 0x0048 (size: 0x10)
    TArray<UFXEnd*> Ends;                                                             // 0x0058 (size: 0x10)

}; // Size: 0x68

#endif
