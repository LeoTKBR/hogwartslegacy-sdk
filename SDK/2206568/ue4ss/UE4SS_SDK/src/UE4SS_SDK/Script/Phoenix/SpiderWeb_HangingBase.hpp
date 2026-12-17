#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpiderTypeEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ASpiderWeb_EggSack;
    class UParticleSystem;
    class UPhysicsConstraintComponent;
    class UPoseableMeshComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2B0
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpiderWeb_HangingBase : public WSDK::AWorldObject
    {
    public:
        // Properties.
        float CableLength{}; // 0x2B0
        float LootChance{}; // 0x2B4
        bool bSpawnObject{}; // 0x2B8
        uint8 padding_1[0x7]{}; // 0x2B9
        FString ObjectDBID{}; // 0x2C0
        bool bSpawnSpiders{}; // 0x2D0
        ESpiderTypeEnum SpiderType{}; // 0x2D1
        uint8 padding_2[0x2]{}; // 0x2D2
        float SpiderChance{}; // 0x2D4
        int32 BaseSpiderNum{}; // 0x2D8
        int32 SpiderNumVariance{}; // 0x2DC
        UParticleSystem* SnapParticle{}; // 0x2E0
        float ExtraCableLength{}; // 0x2E8
        float CableLengthTick{}; // 0x2EC
        int32 DescendoCount{}; // 0x2F0
        bool bBroken{}; // 0x2F4
        uint8 padding_3[0x3]{}; // 0x2F5
        UStaticMeshComponent* AnchorComp{}; // 0x2F8
        UPoseableMeshComponent* PosableMeshComp{}; // 0x300
        UPhysicsConstraintComponent* PhysicsConstraintComp{}; // 0x308
        ASpiderWeb_EggSack* SpawnedSack{}; // 0x310
        UStaticMeshComponent* SackMeshComp{}; // 0x318
        USceneComponent* TargetComp{}; // 0x320
        FVector WebEndLoc{}; // 0x328
        uint8 padding_4[0x14]{}; // 0x334

        // Functions.
        void WingardiumStart(bool i_Start)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:WingardiumStart", 1)
            UE_COPY_PROPERTY_CUSTOM(i_Start, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WebRetract()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:WebRetract", 0)
            UE_CALL_FUNCTION()
        }
        void WakeTick(bool i_Wake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:WakeTick", 1)
            UE_COPY_PROPERTY_CUSTOM(i_Wake, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartWebRetract()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:StartWebRetract", 0)
            UE_CALL_FUNCTION()
        }
        void ScaleStart(bool i_Start, bool i_ScaleUp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:ScaleStart", 2)
            UE_COPY_PROPERTY_CUSTOM(i_Start, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_ScaleUp, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void EndWebRetract()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:EndWebRetract", 0)
            UE_CALL_FUNCTION()
        }
        void DescendoHit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:DescendoHit", 0)
            UE_CALL_FUNCTION()
        }
        void BreakConnection(bool i_Explode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:BreakConnection", 1)
            UE_COPY_PROPERTY_CUSTOM(i_Explode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AccioStart(bool i_Start, float i_Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:AccioStart", 8)
            UE_COPY_PROPERTY_CUSTOM(i_Start, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_Time, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void AccioPull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderWeb_HangingBase:AccioPull", 0)
            UE_CALL_FUNCTION()
        }
    };


}
