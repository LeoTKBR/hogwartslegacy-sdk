#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureGrowthHandler : public WSDK::AActor
    {
    public:
        // Properties.
        AActor* TargetCreatureActor{}; // 0x248
        AActor* NewCreatureActor{}; // 0x250
        FName NewCreatureTypeID{}; // 0x258
        float NewCreatureScaleVariation{}; // 0x260
        uint8 padding_1[0x1C]{}; // 0x264

        // Functions.
        void TickFX(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureGrowthHandler:TickFX", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureGrowthHandler:StartFX", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNewCreature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureGrowthHandler:ShowNewCreature", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewCreatureReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureGrowthHandler:OnNewCreatureReady", 0)
            UE_CALL_FUNCTION()
        }
        bool IsNewCreatureReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureGrowthHandler:IsNewCreatureReady", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Finish()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureGrowthHandler:Finish", 0)
            UE_CALL_FUNCTION()
        }
    };


}
