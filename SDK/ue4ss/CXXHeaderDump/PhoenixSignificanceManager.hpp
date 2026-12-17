#ifndef UE4SS_SDK_PhoenixSignificanceManager_HPP
#define UE4SS_SDK_PhoenixSignificanceManager_HPP

#include "PhoenixSignificanceManager_enums.hpp"

struct FBudgeterPayload
{
}; // Size: 0x8

struct FBudgeterTickFunction : public FTickFunction
{
}; // Size: 0x48

struct FClothBudgeterPayload : public FBudgeterPayload
{
}; // Size: 0x10

struct FLODBudgeterPayload : public FBudgeterPayload
{
}; // Size: 0x108

struct FLODInfo
{
}; // Size: 0xC

struct FSceneRigBudgeterPayload : public FBudgeterPayload
{
}; // Size: 0x28

class APhoenixBudgetedStaticMeshActor : public AStaticMeshActor
{
    ESignificanceBiasEnum DefaultSignificanceBias;                                    // 0x0260 (size: 0x1)
    bool bAllowRegistrationWithSignificanceManager;                                   // 0x0261 (size: 0x1)

}; // Size: 0x268

class IClothBudgeterInterface : public IInterface
{
}; // Size: 0x28

class ILODBudgeterInterface : public IInterface
{
}; // Size: 0x28

class ISceneRigBudgeterInterface : public IInterface
{
}; // Size: 0x28

class ISignificanceInterface : public IInterface
{
}; // Size: 0x28

class UBudgeter : public UObject
{
}; // Size: 0x40

class UClothBudgeter : public UBudgeter
{
}; // Size: 0x48

class ULODBudgeter : public UBudgeter
{
}; // Size: 0x48

class UPhoenixSignificanceManager : public UObject
{
    TArray<UBudgeter*> Budgeters;                                                     // 0x00F0 (size: 0x10)

    void SetPaused(bool bInPaused);
    void SetObjectSignficanceBias(const class UObject* Object, ESignificanceBiasEnum SignificanceBias);
    void OnRegisteredActorDestroyed(class AActor* DestroyedActor);
    void GetSignificanceManager(class UObject* WorldContextObject);
    void GetSignificance(const class UObject* Object);
}; // Size: 0x310

class USceneRigBudgeter : public UBudgeter
{
}; // Size: 0x68

#endif
