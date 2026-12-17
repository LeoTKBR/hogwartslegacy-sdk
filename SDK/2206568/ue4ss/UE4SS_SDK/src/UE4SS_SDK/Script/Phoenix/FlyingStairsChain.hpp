#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingStairStatus.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UCapsuleComponent;
    class UFlyingStairComponent;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AFlyingStairsChain : public WSDK::AActor
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnStairBuilding{}; // 0x248
        FMulticastScriptDelegate OnStairDemolishing{}; // 0x258
        UCapsuleComponent* FlyingStairsChainArea{}; // 0x268
        float TimeBetweenAutomaticSequentialBuilding{}; // 0x270
        int32 SpeedOfStairsFromCloud{}; // 0x274
        bool bBuildWholeChainWhenCharacterEntersRange{}; // 0x278
        uint8 padding_1[0x7]{}; // 0x279
        TArray<FFlyingStairStatus> FlyingStairs{}; // 0x280
        uint8 padding_2[0x20]{}; // 0x290

        // Functions.
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairsChain:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairsChain:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnFlyingStairComponentDemolish(UFlyingStairComponent* FlyingStairComponent, float animationLength, float animationStartPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairsChain:OnFlyingStairComponentDemolish", 16)
            UE_COPY_PROPERTY_CUSTOM(FlyingStairComponent, UFlyingStairComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(animationLength, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(animationStartPosition, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnFlyingStairComponentBuild(UFlyingStairComponent* FlyingStairComponent, float animationLength, float animationStartPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairsChain:OnFlyingStairComponentBuild", 16)
            UE_COPY_PROPERTY_CUSTOM(FlyingStairComponent, UFlyingStairComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(animationLength, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(animationStartPosition, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void DemolishNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairsChain:DemolishNext", 0)
            UE_CALL_FUNCTION()
        }
        void BuildNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairsChain:BuildNext", 0)
            UE_CALL_FUNCTION()
        }
    };


}
