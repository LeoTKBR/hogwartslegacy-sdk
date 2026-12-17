#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ChaosSolverConfiguration.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverBreakingFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverCollisionFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverTrailingFilterSettings.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosDebugSubstepControl.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/EClusterConnectionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UBillboardComponent;
    class UChaosGameplayEventDispatcher;

    // Super Size: 0x248
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API AChaosSolverActor : public WSDK::AActor
    {
    public:
        // Properties.
        FChaosSolverConfiguration Properties{}; // 0x248
        float TimeStepMultiplier{}; // 0x2B4
        int32 CollisionIterations{}; // 0x2B8
        int32 PushOutIterations{}; // 0x2BC
        int32 PushOutPairIterations{}; // 0x2C0
        float ClusterConnectionFactor{}; // 0x2C4
        EClusterConnectionTypeEnum ClusterUnionConnectionType{}; // 0x2C8
        bool DoGenerateCollisionData{}; // 0x2C9
        uint8 padding_1[0x2]{}; // 0x2CA
        FSolverCollisionFilterSettings CollisionFilterSettings{}; // 0x2CC
        bool DoGenerateBreakingData{}; // 0x2DC
        uint8 padding_2[0x3]{}; // 0x2DD
        FSolverBreakingFilterSettings BreakingFilterSettings{}; // 0x2E0
        bool DoGenerateTrailingData{}; // 0x2F0
        uint8 padding_3[0x3]{}; // 0x2F1
        FSolverTrailingFilterSettings TrailingFilterSettings{}; // 0x2F4
        float MassScale{}; // 0x304
        bool bGenerateContactGraph{}; // 0x308
        bool bHasFloor{}; // 0x309
        uint8 padding_4[0x2]{}; // 0x30A
        float FloorHeight{}; // 0x30C
        FChaosDebugSubstepControl ChaosDebugSubstepControl{}; // 0x310
        uint8 padding_5[0x5]{}; // 0x313
        UBillboardComponent* SpriteComponent{}; // 0x318
        uint8 padding_6[0x18]{}; // 0x320
        UChaosGameplayEventDispatcher* GameplayEventDispatcherComponent{}; // 0x338
        uint8 padding_7[0x8]{}; // 0x340

        // Functions.
        void SetSolverActive(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosSolverEngine.ChaosSolverActor:SetSolverActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAsCurrentWorldSolver()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosSolverEngine.ChaosSolverActor:SetAsCurrentWorldSolver", 0)
            UE_CALL_FUNCTION()
        }
    };


}
