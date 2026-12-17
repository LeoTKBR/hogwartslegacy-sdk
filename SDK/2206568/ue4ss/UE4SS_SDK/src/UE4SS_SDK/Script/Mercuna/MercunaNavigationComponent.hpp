#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIRequestID.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaMoveResult.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaNavigationConfiguration.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaPawnUsageFlags.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMercunaNavOctree;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UMercunaNavigationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnMoveCompleted{}; // 0xD0
        FMercunaNavigationConfiguration Configuration{}; // 0xE0
        AMercunaNavOctree* NavOctree{}; // 0x100
        bool Pathfinding{}; // 0x108
        bool DynamicAvoidance{}; // 0x109
        uint8 padding_1[0x2]{}; // 0x10A
        FMercunaPawnUsageFlags UsageFlags{}; // 0x10C
        uint8 padding_2[0x3C]{}; // 0x114

        // Functions.
        void TrackActor(AActor* Actor, float Distance, float Speed, bool SkipCheckNav)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:TrackActor", 17)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SkipCheckNav, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetUsageFlags(FMercunaPawnUsageFlags& UsageFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:SetUsageFlags", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UsageFlags, FMercunaPawnUsageFlags, 0x0)
        }
        void SetNavOctree(AMercunaNavOctree* NavOctree)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:SetNavOctree", 8)
            UE_COPY_PROPERTY_CUSTOM(NavOctree, AMercunaNavOctree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceAgainst(AActor* Actor, bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:SetAvoidanceAgainst", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResumeNavigation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:ResumeNavigation", 0)
            UE_CALL_FUNCTION()
        }
        void PauseNavigation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:PauseNavigation", 0)
            UE_CALL_FUNCTION()
        }
        void MoveToLocations(TArray<FVector>& Destinations, float EndDistance, float Speed, bool UsePartialPath, bool SkipCheckNav)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:MoveToLocations", 26)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(UsePartialPath, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SkipCheckNav, bool, 0x19)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Destinations, TArray<FVector>, 0x0)
        }
        void MoveToLocation(FVector& Destination, float EndDistance, float Speed, bool UsePartialPath, bool SkipCheckNav)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:MoveToLocation", 22)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(UsePartialPath, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SkipCheckNav, bool, 0x15)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Destination, FVector, 0x0)
        }
        void MoveToActor(AActor* Actor, float EndDistance, float Speed, bool UsePartialPath, bool SkipCheckNav)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:MoveToActor", 18)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(UsePartialPath, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SkipCheckNav, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        void MercunaMoveComplete__DelegateSignature(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:MercunaMoveComplete__DelegateSignature", 5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint32, RequestID.RequestID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EMercunaMoveResult::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        void LookInDirection(FVector Direction, float MaxPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:LookInDirection", 16)
            UE_COPY_VECTOR(Direction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxPitch, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void LookAt(AActor* Actor, float MaxPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:LookAt", 12)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxPitch, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void IsReachable(FVector Point, bool& Success, UObject* WorldContextObject, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:IsReachable", 48)
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x18, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0xC)
        }
        void GetPathInfo(bool& Valid, float& DistanceToEnd, FVector& NextPathPoint, bool& bIsFinalPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:GetPathInfo", 21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Valid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DistanceToEnd, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(NextPathPoint, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsFinalPoint, bool, 0x14)
        }
        AMercunaNavOctree* GetNavOctree()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:GetNavOctree", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMercunaNavOctree*, 0x0)
        }
        void ConfigureMovement(bool bUsePathfinding, bool bUseDynamicAvoidance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:ConfigureMovement", 2)
            UE_COPY_PROPERTY_CUSTOM(bUsePathfinding, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseDynamicAvoidance, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void Configure(FMercunaNavigationConfiguration& NewConfiguration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:Configure", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewConfiguration, FMercunaNavigationConfiguration, 0x0)
        }
        void ClearAvoidanceExclusions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:ClearAvoidanceExclusions", 0)
            UE_CALL_FUNCTION()
        }
        void CheckReachable(FVector Point, bool& Success, UObject* WorldContextObject, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:CheckReachable", 48)
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x18, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0xC)
        }
        void CancelMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:CancelMovement", 0)
            UE_CALL_FUNCTION()
        }
        void CancelLookAt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:CancelLookAt", 0)
            UE_CALL_FUNCTION()
        }
        void AddDestinationLocation(FVector NextDestination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavigationComponent:AddDestinationLocation", 12)
            UE_COPY_VECTOR(NextDestination, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
