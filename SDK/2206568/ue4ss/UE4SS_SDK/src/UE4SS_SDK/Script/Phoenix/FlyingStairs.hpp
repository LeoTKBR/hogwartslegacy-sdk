#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AFlyingStairsChain;
    class UCapsuleComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AFlyingStairs : public WSDK::AActor
    {
    public:
        // Properties.
        UCapsuleComponent* FlyingStairsArea{}; // 0x248
        USkeletalMeshComponent* CloudMesh{}; // 0x250
        float TimeForStairsToStayAtHeightDuringMovement{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x25C
        TArray<AFlyingStairsChain*> FlyingStairsChain{}; // 0x260
        float TimeForRandomlyBuildingStair{}; // 0x270
        uint8 padding_2[0x4]{}; // 0x274
        FMulticastScriptDelegate OnStairBuilding{}; // 0x278
        FMulticastScriptDelegate OnStairDemolishing{}; // 0x288
        uint8 padding_3[0x10]{}; // 0x298

        // Functions.
        void DestroyRandomStairChain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairs:DestroyRandomStairChain", 0)
            UE_CALL_FUNCTION()
        }
        void BuildRandomStairChain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairs:BuildRandomStairChain", 0)
            UE_CALL_FUNCTION()
        }
    };


}
