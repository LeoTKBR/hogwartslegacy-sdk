#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ApparitionLevelData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UParticleSystem;

    // Super Size: 0x960
    // Size: 0x9E0 (unaligned: 0x9E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AApparitionSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        bool bShowDebug{}; // 0x960
        uint8 padding_1[0x7]{}; // 0x961
        TArray<FApparitionLevelData> LevelDataArray{}; // 0x968
        TSubclassOf<AActor> ApparitionActorClass{}; // 0x978
        UParticleSystem* TeleportFX{}; // 0x980
        bool bUseBulletTime{}; // 0x988
        uint8 padding_2[0x3]{}; // 0x989
        float BulletTimeRate{}; // 0x98C
        UAkAudioEvent* TimeDilationSfx{}; // 0x990
        float DistanceFromObstruction{}; // 0x998
        float SweepSphereRadius{}; // 0x99C
        float SweepSegmentDistance{}; // 0x9A0
        float GroundSweepDistance{}; // 0x9A4
        AActor* ApparitionActor{}; // 0x9A8
        uint8 padding_3[0x30]{}; // 0x9B0

        // Functions.
        void TeleportNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ApparitionSpellTool:TeleportNow", 0)
            UE_CALL_FUNCTION()
        }
        void SetDirection(float X, float Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ApparitionSpellTool:SetDirection", 8)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
