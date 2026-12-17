#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/Engine/AISystemBase.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAIAsyncTaskBlueprintProxy;
    class UAIHotSpotManager;
    class UAIPerceptionSystem;
    class UBehaviorTreeManager;
    class UEnvQueryManager;
    class UNavLocalGridManager;

    // Super Size: 0x58
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISystem : public WSDK::UAISystemBase
    {
    public:
        // Properties.
        FSoftClassPath PerceptionSystemClassName{}; // 0x58
        FSoftClassPath HotSpotManagerClassName{}; // 0x70
        float AcceptanceRadius{}; // 0x88
        float PathfollowingRegularPathPointAcceptanceRadius{}; // 0x8C
        float PathfollowingNavLinkAcceptanceRadius{}; // 0x90
        bool bFinishMoveOnGoalOverlap{}; // 0x94
        bool bAcceptPartialPaths{}; // 0x95
        bool bAllowStrafing{}; // 0x96
        bool bEnableBTAITasks{}; // 0x97
        bool bAllowControllersAsEQSQuerier{}; // 0x98
        bool bEnableDebuggerPlugin{}; // 0x99
        bool bForgetStaleActors{}; // 0x9A
        bool bAddBlackboardSelfKey{}; // 0x9B
        TEnumAsByte<ECollisionChannel> DefaultSightCollisionChannel{}; // 0x9C
        uint8 padding_1[0x3]{}; // 0x9D
        UBehaviorTreeManager* BehaviorTreeManager{}; // 0xA0
        UEnvQueryManager* EnvironmentQueryManager{}; // 0xA8
        UAIPerceptionSystem* PerceptionSystem{}; // 0xB0
        TArray<UAIAsyncTaskBlueprintProxy*> AllProxyObjects{}; // 0xB8
        UAIHotSpotManager* HotSpotManager{}; // 0xC8
        UNavLocalGridManager* NavLocalGrids{}; // 0xD0
        uint8 padding_2[0x58]{}; // 0xD8

        // Functions.
        void AILoggingVerbose()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISystem:AILoggingVerbose", 0)
            UE_CALL_FUNCTION()
        }
        void AIIgnorePlayers()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISystem:AIIgnorePlayers", 0)
            UE_CALL_FUNCTION()
        }
    };


}
