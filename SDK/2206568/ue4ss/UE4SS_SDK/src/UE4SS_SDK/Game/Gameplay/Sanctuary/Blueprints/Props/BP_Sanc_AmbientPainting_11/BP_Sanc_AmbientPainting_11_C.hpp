#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>

namespace WSDK
{
    class UChildActorComponent;
    class UConjurationSnappingWallComponent;
    class UConjurationSurfaceShapeComponent;
    class USceneComponent;

    // Super Size: 0x2A8
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_AmbientPainting_11_C : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UChildActorComponent* Painting{}; // 0x2B0
        UConjurationSurfaceShapeComponent* ConjurationSurfaceShape{}; // 0x2B8
        UConjurationSnappingWallComponent* ConjurationSnappingWall{}; // 0x2C0
        USceneComponent* Root{}; // 0x2C8

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_AmbientPainting_11.BP_Sanc_AmbientPainting_11_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectConjured()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_AmbientPainting_11.BP_Sanc_AmbientPainting_11_C:ObjectConjured", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_AmbientPainting_11.BP_Sanc_AmbientPainting_11_C:ObjectTransformationCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationConfirmed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_AmbientPainting_11.BP_Sanc_AmbientPainting_11_C:ObjectTransformationConfirmed", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectVanished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_AmbientPainting_11.BP_Sanc_AmbientPainting_11_C:ObjectVanished", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Sanc_AmbientPainting_11(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_AmbientPainting_11.BP_Sanc_AmbientPainting_11_C:ExecuteUbergraph_BP_Sanc_AmbientPainting_11", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
