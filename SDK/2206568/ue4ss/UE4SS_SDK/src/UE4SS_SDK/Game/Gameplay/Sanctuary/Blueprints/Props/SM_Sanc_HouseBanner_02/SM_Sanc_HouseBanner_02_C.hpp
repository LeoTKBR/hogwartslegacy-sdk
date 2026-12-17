#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>

namespace WSDK
{
    class UConjurationSnappingWallComponent;
    class UConjurationSurfaceShapeComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASM_Sanc_HouseBanner_02_C : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UConjurationSnappingWallComponent* ConjurationSnappingWall{}; // 0x2B0
        UConjurationSurfaceShapeComponent* ConjurationSurfaceShape{}; // 0x2B8
        UStaticMeshComponent* SM_Sanc_HouseBanner_02{}; // 0x2C0
        USceneComponent* DefaultSceneRoot{}; // 0x2C8

        // Functions.
        void ObjectConjured()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/SM_Sanc_HouseBanner_02.SM_Sanc_HouseBanner_02_C:ObjectConjured", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/SM_Sanc_HouseBanner_02.SM_Sanc_HouseBanner_02_C:ObjectTransformationCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationConfirmed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/SM_Sanc_HouseBanner_02.SM_Sanc_HouseBanner_02_C:ObjectTransformationConfirmed", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectVanished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/SM_Sanc_HouseBanner_02.SM_Sanc_HouseBanner_02_C:ObjectVanished", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_SM_Sanc_HouseBanner_02(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/SM_Sanc_HouseBanner_02.SM_Sanc_HouseBanner_02_C:ExecuteUbergraph_SM_Sanc_HouseBanner_02", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
