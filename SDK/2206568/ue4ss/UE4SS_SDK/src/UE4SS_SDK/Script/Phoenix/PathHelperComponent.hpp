#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHelperState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPathHelperComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float TravelSpeed{}; // 0xD0
        float MinTravelSpeed{}; // 0xD4
        float TravelTime{}; // 0xD8
        float DistanceBeforeAttract{}; // 0xDC
        float Height{}; // 0xE0
        float HelperRadius{}; // 0xE4
        float Deflection{}; // 0xE8
        float DelayBetweenPoints{}; // 0xEC
        float StartDelay{}; // 0xF0
        float AttractHoldTime{}; // 0xF4
        float StartMoveDistSq{}; // 0xF8
        bool bNearActivate{}; // 0xFC
        uint8 padding_1[0x3]{}; // 0xFD
        float CameraRotationTime{}; // 0x100
        int32 DebugNumberOfPathPointsToShow{}; // 0x104
        bool bIsRunningHelp{}; // 0x108
        bool bAllowCollisionDuringZip{}; // 0x109
        bool bShowExitPath{}; // 0x10A
        bool bShowDebug{}; // 0x10B
        bool bJustFollowPath{}; // 0x10C
        bool bOrientActorToPath{}; // 0x10D
        bool bHideActorAtEnd{}; // 0x10E
        uint8 padding_2[0x1]{}; // 0x10F
        TArray<FVector> Path{}; // 0x110
        FVector NextPoint{}; // 0x120
        FVector CurrentPoint{}; // 0x12C
        float DistanceToAvatarSq{}; // 0x138
        float PlayerSpeed{}; // 0x13C
        float PlayerToPathHelperDot{}; // 0x140
        FVector PlayerForward{}; // 0x144
        FVector CurrentVelocity{}; // 0x150
        float CurrentSpeed{}; // 0x15C
        FVector FirstPointInView{}; // 0x160
        int32 FirstPointInViewIndex{}; // 0x16C
        bool FirstPointInViewAchieved{}; // 0x170
        uint8 padding_3[0x3]{}; // 0x171
        float MaxZipPointDistance{}; // 0x174
        float SpawnDistance{}; // 0x178
        float MinSpawnDistance{}; // 0x17C
        float ReverseSpawnDistance{}; // 0x180
        float MinReverseSpawnDistance{}; // 0x184
        uint8 padding_4[0x2C]{}; // 0x188
        int32 EndPointIndex{}; // 0x1B4
        bool HasLineOfSight{}; // 0x1B8
        bool UseCreatureAnimation{}; // 0x1B9
        uint8 padding_5[0x6]{}; // 0x1BA
        FMulticastScriptDelegate StartStartEvent{}; // 0x1C0
        FMulticastScriptDelegate DeployStartEvent{}; // 0x1D0
        uint8 padding_6[0x14]{}; // 0x1E0
        int32 NumberOfFramesForTurn{}; // 0x1F4
        FMulticastScriptDelegate DeployTurnStartEvent{}; // 0x1F8
        FMulticastScriptDelegate RunStartEvent{}; // 0x208
        FMulticastScriptDelegate AttractStartEvent{}; // 0x218
        FMulticastScriptDelegate OnPopOutStart{}; // 0x228
        FMulticastScriptDelegate OnEndStartEvent{}; // 0x238
        uint8 padding_7[0x68]{}; // 0x248

        // Functions.
        void StartStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:StartStart", 0)
            UE_CALL_FUNCTION()
        }
        void StartRun()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:StartRun", 0)
            UE_CALL_FUNCTION()
        }
        void StartHelp_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:StartHelp_Event", 0)
            UE_CALL_FUNCTION()
        }
        void StartHelp(TArray<FVector> InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:StartHelp", 16)
            UE_COPY_PROPERTY_CUSTOM(InPath, TArray<FVector>, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartDeployTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:StartDeployTurn", 0)
            UE_CALL_FUNCTION()
        }
        void StartDeploy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:StartDeploy", 0)
            UE_CALL_FUNCTION()
        }
        void SetState(EHelperState InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:SetState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, EHelperState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNewStopAndAttractPoint(int32 Index, FVector Point, bool CreatePoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:SetNewStopAndAttractPoint", 17)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_VECTOR(Point, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CreatePoint, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void RunStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:RunStart", 0)
            UE_CALL_FUNCTION()
        }
        void PopOutStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:PopOutStart", 0)
            UE_CALL_FUNCTION()
        }
        void EndStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:EndStart", 0)
            UE_CALL_FUNCTION()
        }
        void DeployTurnStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:DeployTurnStart", 0)
            UE_CALL_FUNCTION()
        }
        void DeployStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:DeployStart", 0)
            UE_CALL_FUNCTION()
        }
        float CalculateAngleBetweenTwoVectors(FVector v1, FVector v2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:CalculateAngleBetweenTwoVectors", 28)
            UE_COPY_VECTOR(v1, 0x0)
            UE_COPY_VECTOR(v2, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        void AttractStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathHelperComponent:AttractStart", 0)
            UE_CALL_FUNCTION()
        }
    };


}
