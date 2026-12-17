#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpringFollowComponentSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/Swarmer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpringFollowSwarmActor : public WSDK::AActor
    {
    public:
        // Properties.
        FSpringFollowComponentSettings SwarmerSettings{}; // 0x248
        float RandomizeK{}; // 0x26C
        FVector2D SwarmRandomizeStart{}; // 0x270
        FVector2D SwarmRandomizeSpeed{}; // 0x278
        float SwarmRepulse{}; // 0x280
        float SwarmDistancePower{}; // 0x284
        FSpringFollowComponentSettings LeaderSettings{}; // 0x288
        FVector2D LeaderRandomizeStart{}; // 0x2AC
        FVector2D LeaderRandomizeSpeed{}; // 0x2B4
        float LeaderRepulse{}; // 0x2BC
        float LeaderDistancePower{}; // 0x2C0
        bool bSwarmAlignToVelocity{}; // 0x2C4
        bool bLeaderAlignToVelocity{}; // 0x2C5
        uint8 padding_1[0x2]{}; // 0x2C6
        FSwarmer Leader{}; // 0x2C8
        TArray<FSwarmer> Swarmers{}; // 0x2F0

        // Functions.
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpringFollowSwarmActor:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void Generate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpringFollowSwarmActor:Generate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
