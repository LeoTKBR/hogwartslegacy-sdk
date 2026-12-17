#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/ESocialCombatMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACreature_Character;
    class UCreatureVariationDataAsset;
    class UObjectArchitectAsset;

    // Super Size: 0xD0
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_NurtureComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UCreatureVariationDataAsset* VariationData{}; // 0xD0
        bool bOverride_TameTargetPriorityWeight{}; // 0xD8
        uint8 padding_1[0x3]{}; // 0xD9
        float TameTargetPriorityWeight{}; // 0xDC
        bool bOverride_TameTargetMode{}; // 0xE0
        ESocialCombatMode TameTargetMode{}; // 0xE1
        uint8 padding_2[0x6]{}; // 0xE2
        TSoftClassPtr<AActor> NurtureCalloutsActorClass{}; // 0xE8
        FName NurtureCalloutsSocket{}; // 0x110
        FVector NurtureCalloutsOffset{}; // 0x118
        uint8 padding_3[0x4]{}; // 0x124
        ACreature_Character* CreatureCharacter{}; // 0x128
        uint8 padding_4[0x98]{}; // 0x130
        UObjectArchitectAsset* LoadedAudioAsset{}; // 0x1C8
        uint8 padding_5[0x20]{}; // 0x1D0

        // Functions.
        bool GetIsMale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_NurtureComponent:GetIsMale", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsAlbino()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_NurtureComponent:GetIsAlbino", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
