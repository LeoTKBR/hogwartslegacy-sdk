#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UCognitionStimuliSourceComponent;
    class UObject;
    class USceneComponent;
    class USplineComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x299, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_RailTravel_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x250
        UStaticMeshComponent* CylinderOverlap{}; // 0x258
        USplineComponent* Spline{}; // 0x260
        USceneComponent* DefaultSceneRoot{}; // 0x268
        TSoftClassPtr<AActor> WingedBoarSoftClass{}; // 0x270
        bool Loaded{}; // 0x298

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_3760AC4F441A6F01D5ACA992D45BFB6A(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:OnLoaded_3760AC4F441A6F01D5ACA992D45BFB6A", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorEndOverlap(AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:ReceiveActorEndOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorBeginOverlap(AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:ReceiveActorBeginOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_RailTravel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Blueprints/BP_RailTravel.BP_RailTravel_C:ExecuteUbergraph_BP_RailTravel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
