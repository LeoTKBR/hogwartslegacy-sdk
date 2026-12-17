#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountTransitionAnimState.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACharacter;
    class ACreature_Character;
    class ASkinFXDefinition;
    class UAblAbility;
    class UMaterialPermuterLoadingBundle;
    class USkeletalMesh;

    // Super Size: 0x248
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureMountTransitionActor : public WSDK::AActor
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> PlayerMountAbility_Start{}; // 0x248
        TSubclassOf<UAblAbility> PlayerMountAbility_Cancel{}; // 0x250
        TSubclassOf<UAblAbility> PlayerMountAbility_Standing{}; // 0x258
        TSubclassOf<UAblAbility> PlayerMountAbility_Trot{}; // 0x260
        TSubclassOf<UAblAbility> PlayerMountAbility_Standing_End_Partial{}; // 0x268
        TSubclassOf<UAblAbility> PlayerMountAbility_Trot_End_Partial{}; // 0x270
        TSubclassOf<UAblAbility> CreatureAbility_Standing_FromBag{}; // 0x278
        TSubclassOf<UAblAbility> CreatureAbility_Trot_FromBag{}; // 0x280
        TSubclassOf<UAblAbility> PlayerDismountAbility_Standing_Start{}; // 0x288
        TSubclassOf<UAblAbility> PlayerDismountAbility_Trot_Start{}; // 0x290
        TSubclassOf<UAblAbility> PlayerDismountAbility_Standing{}; // 0x298
        TSubclassOf<UAblAbility> PlayerDismountAbility_Trot{}; // 0x2A0
        TSubclassOf<UAblAbility> PlayerDismountAbility_End{}; // 0x2A8
        TSubclassOf<UAblAbility> CreatureAbility_Standing_ToBag{}; // 0x2B0
        TSubclassOf<UAblAbility> CreatureAbility_Trot_ToBag{}; // 0x2B8
        EMountTransitionAnimState MountTransitionAnimState{}; // 0x2C0
        bool bUseCreatureMountBagVFX{}; // 0x2C1
        uint8 padding_1[0x6]{}; // 0x2C2
        TSubclassOf<ASkinFXDefinition> MountSkinFXPreload{}; // 0x2C8
        USkeletalMesh* MountSkinFXPreloadMesh{}; // 0x2D0
        uint8 padding_2[0xA0]{}; // 0x2D8
        ACharacter* RiderCharacter{}; // 0x378
        ACreature_Character* CreatureCharacter{}; // 0x380
        uint8 padding_3[0x28]{}; // 0x388
        UMaterialPermuterLoadingBundle* SkinFXLoadingBundle{}; // 0x3B0
        uint8 padding_4[0x8]{}; // 0x3B8

        // Functions.
        void OnKnockdownDismountStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountTransitionActor:OnKnockdownDismountStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnKnockdownDismountEndCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountTransitionActor:OnKnockdownDismountEndCallback", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureOutOfBagStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountTransitionActor:OnCreatureOutOfBagStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureOutOfBagEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountTransitionActor:OnCreatureOutOfBagEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureIntoBagStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountTransitionActor:OnCreatureIntoBagStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureIntoBagEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureMountTransitionActor:OnCreatureIntoBagEnd", 0)
            UE_CALL_FUNCTION()
        }
    };


}
