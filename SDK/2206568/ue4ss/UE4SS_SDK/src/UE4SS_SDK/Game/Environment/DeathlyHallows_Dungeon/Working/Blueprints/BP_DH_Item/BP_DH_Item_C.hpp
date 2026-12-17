#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCognitionStimuliSourceComponent;
    class UObject;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_DH_Item_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x250
        UStaticMeshComponent* StaticMesh{}; // 0x258
        USceneComponent* DefaultSceneRoot{}; // 0x260
        FName ItemType{}; // 0x268
        FVector StartingLocation{}; // 0x270
        float HoverDegrees{}; // 0x27C
        float HoverSpeedDegrees{}; // 0x280
        float HoverDistance{}; // 0x284
        FString NotificationTitle{}; // 0x288
        FString NotificationIcon{}; // 0x298

        // Functions.
        void FOFF()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:FOFF", 0)
            UE_CALL_FUNCTION()
        }
        void ShowItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:ShowItem", 0)
            UE_CALL_FUNCTION()
        }
        void HideItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:HideItem", 0)
            UE_CALL_FUNCTION()
        }
        void InteractionInitiated(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:InteractionInitiated", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_DH_Item(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_DH_Item.BP_DH_Item_C:ExecuteUbergraph_BP_DH_Item", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
