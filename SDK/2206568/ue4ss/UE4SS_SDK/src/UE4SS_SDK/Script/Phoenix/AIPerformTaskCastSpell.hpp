#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTasksSpell.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class USpellToolRecord;

    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskCastSpell : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD8
        AActor* SpellTargetActor{}; // 0xE0
        EPerformTasksSpell SpellType{}; // 0xE8
        uint8 padding_2[0x7]{}; // 0xE9
        TSubclassOf<UAblAbility> CustomSpellAbility{}; // 0xF0
        USpellToolRecord* CustomSpellToolRecord{}; // 0xF8

        // Functions.
        void WeaponsAreReady(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskCastSpell:WeaponsAreReady", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTargetActorSpawnInFinished(AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskCastSpell:OnTargetActorSpawnInFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
