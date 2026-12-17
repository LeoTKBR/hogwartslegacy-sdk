#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTagLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FGameplayTag BleedingTag{}; // 0x30
        FGameplayTag ChannelingTag{}; // 0x38
        FGameplayTag CharacterHighPostImpactVelocity{}; // 0x40
        FGameplayTag ChargingTag{}; // 0x48
        FGameplayTag CharredTag{}; // 0x50
        FGameplayTag CriticalHealthTag{}; // 0x58
        FGameplayTag DeadTag{}; // 0x60
        FGameplayTag DazedTag{}; // 0x68
        FGameplayTag FallingTag{}; // 0x70
        FGameplayTag FinisherTag{}; // 0x78
        FGameplayTag InAirTag{}; // 0x80
        FGameplayTag InvulnerableTag{}; // 0x88
        FGameplayTag NearDeathKneelTag{}; // 0x90
        FGameplayTag InstantDeathTag{}; // 0x98
        FGameplayTag OverkilledTag{}; // 0xA0
        FGameplayTag OnFireTag{}; // 0xA8
        FGameplayTag MarkedTag{}; // 0xB0
        FGameplayTag RagdollTag{}; // 0xB8
        FGameplayTag SentTag{}; // 0xC0
        FGameplayTag WeakTag{}; // 0xC8
        FGameplayTag UnawareTag{}; // 0xD0
        FGameplayTag VulnerableTag{}; // 0xD8
        FGameplayTag PlayStrongAttackBeforeDeathTag{}; // 0xE0
        FGameplayTag ArrestedTag{}; // 0xE8
        FGameplayTag ConfoundedTag{}; // 0xF0
        FGameplayTag CrucioedTag{}; // 0xF8
        FGameplayTag FrozenTag{}; // 0x100
        FGameplayTag ImperiusedTag{}; // 0x108
        FGameplayTag LevitatedTag{}; // 0x110
        FGameplayTag PetrifiedTag{}; // 0x118
        FGameplayTag LaidOutTag{}; // 0x120
        FGameplayTag GettingUpTag{}; // 0x128
        FGameplayTag ArmedStatusTag{}; // 0x130
        FGameplayTag UnarmedStatusTag{}; // 0x138
        FGameplayTag ShieldedStatusTag{}; // 0x140
        FGameplayTag UnshieldedStatusTag{}; // 0x148
        FGameplayTag AttackLightTag{}; // 0x150
        FGameplayTag AttackMediumTag{}; // 0x158
        FGameplayTag AttackHeavyTag{}; // 0x160
        FGameplayTag CompleteDeathTag{}; // 0x168
        FGameplayTag BreakBlockUnawareTag{}; // 0x170
        FGameplayTag BreakBlockPygmyPerkTag{}; // 0x178
        FGameplayTag CuttingTag{}; // 0x180
        FGameplayTag CharringBlowTag{}; // 0x188
        FGameplayTag CompanionInstigatorTag{}; // 0x190
        FGameplayTag DeathBlowTag{}; // 0x198
        FGameplayTag DeflectedTag{}; // 0x1A0
        FGameplayTag FinisherImpactTag{}; // 0x1A8
        FGameplayTag FireImpactTag{}; // 0x1B0
        FGameplayTag HighPostImpactVelocity{}; // 0x1B8
        FGameplayTag ImpactByCharacter{}; // 0x1C0
        FGameplayTag ImpactStrengthLightTag{}; // 0x1C8
        FGameplayTag ImpactStrengthHeavyTag{}; // 0x1D0
        FGameplayTag LeviosoTag{}; // 0x1D8
        FGameplayTag MeleeTag{}; // 0x1E0
        FGameplayTag NoInReactionAdjustment{}; // 0x1E8
        FGameplayTag ObjectBroke{}; // 0x1F0
        FGameplayTag OppugnoImpactTag{}; // 0x1F8
        FGameplayTag OverkillBlowTag{}; // 0x200
        FGameplayTag PerfectParry{}; // 0x208
        FGameplayTag PhysicsImpactTag{}; // 0x210
        FGameplayTag PopupImpactTag{}; // 0x218
        FGameplayTag ProtogoIgnoreImpactTag{}; // 0x220
        FGameplayTag ShockwaveImpactTag{}; // 0x228
        FGameplayTag SuperAttackTag{}; // 0x230
        FGameplayTag SustainedBlastTag{}; // 0x238
        FGameplayTag StealOnImpactTag{}; // 0x240
        FGameplayTag StrongerReactionImpactTag{}; // 0x248
        FGameplayTag StupefyImpactTag{}; // 0x250
        FGameplayTag TriggerReactionTag{}; // 0x258
        FGameplayTag UnblockableImpactTag{}; // 0x260
        FGameplayTag ShieldBrokenTag{}; // 0x268
        FGameplayTag PlayerShieldBreakerImpactTag{}; // 0x270
        FGameplayTag EnemyShieldBreakerTypeAImpactTag{}; // 0x278
        FGameplayTag EnemyShieldBreakerTypeBImpactTag{}; // 0x280
        FGameplayTag EnemyShieldBreakerTypeCImpactTag{}; // 0x288
        FGameplayTag CounterAttackImpactTag{}; // 0x290
        FGameplayTag DodgeBlinkAttackImpactTag{}; // 0x298
        FGameplayTag CharacterControlAttackImpactTag{}; // 0x2A0
        FGameplayTag HeavyDamageAttackImpactTag{}; // 0x2A8
        FGameplayTag ForcefulBlastAttackImpactTag{}; // 0x2B0
        FGameplayTag AOEAttackImpactTag{}; // 0x2B8
        FGameplayTag FinisherAttackImpactTag{}; // 0x2C0
        FGameplayTag HighElevationSplatteringFallDeathTag{}; // 0x2C8
        FGameplayTag ImperiusImpactTag{}; // 0x2D0
        FGameplayTag CrucioImpactTag{}; // 0x2D8
        FGameplayTag CrucioEnduringImpactTag{}; // 0x2E0
        FGameplayTag GlaciusImpactTag{}; // 0x2E8
        FGameplayTag MandrakeImpactTag{}; // 0x2F0
        FGameplayTag StupefySpecialPopupImpactTag{}; // 0x2F8
        FGameplayTag CrucioTalentProjectileImpactTag{}; // 0x300
        FGameplayTag ImmuneToImpactTag{}; // 0x308
        FGameplayTag EnemyDefaultGroupGameplayTag{}; // 0x310
        FGameplayTag CounterAttackGameplayTag{}; // 0x318
        FGameplayTag CounterGetupGameplayTag{}; // 0x320
        FGameplayTag CounterReactionGameplayTag{}; // 0x328
        FGameplayTag CounterRecoverGameplayTag{}; // 0x330
        FGameplayTag CounterStunLockGameplayTag{}; // 0x338
        FGameplayTag CounterRetaliateGameplayTag{}; // 0x340
        FGameplayTag CounterEscapeGameplayTag{}; // 0x348
        FGameplayTag SpecialTicketTag{}; // 0x350
        FGameplayTag SpecialTicketVulnerableMustAvoidTag{}; // 0x358
        FGameplayTag SpecialTicketVulnerableFollowupTag{}; // 0x360
        FGameplayTag TargetLevitatedTag{}; // 0x368
        FGameplayTag TargetInCCTag{}; // 0x370
        FGameplayTag DeathBlowGameplayTag{}; // 0x378
        FGameplayTag StealthTakedownGameplayTag{}; // 0x380
        FGameplayTag AttackChooseUpdateTag{}; // 0x388
        FGameplayTag AttackChooseStartTag{}; // 0x390
        FGameplayTag AttackExecuteTag{}; // 0x398
        FGameplayTag ProtegoIgnoreTag{}; // 0x3A0
        FGameplayTag LightAttackTag{}; // 0x3A8
        FGameplayTag MediumAttackTag{}; // 0x3B0
        FGameplayTag HeavyAttackTag{}; // 0x3B8
        FGameplayTag MoveTypeSightTag{}; // 0x3C0
        FGameplayTag MoveTypeListenTag{}; // 0x3C8
        FGameplayTag MoveTypeComboFinal{}; // 0x3D0
        FGameplayTag GameEventTag{}; // 0x3D8
        FGameplayTag GameEventMunitionTag{}; // 0x3E0
        FGameplayTag GameEventMunitionHitTag{}; // 0x3E8
        FGameplayTag GameEventMunitionFireTag{}; // 0x3F0
        FGameplayTag GameEventFootfallTag{}; // 0x3F8
        FGameplayTag GameEventWandLinkTag{}; // 0x400
        FGameplayTag GameEventObjectBrokenTag{}; // 0x408
        FGameplayTag GameEventPhysicsCollisionTag{}; // 0x410
        FGameplayTag StupefySpecial{}; // 0x418
        FGameplayTag LeaderGroupTag{}; // 0x420
        FGameplayTag DuelOpponentGroupTag{}; // 0x428
        FGameplayTag CompanionGroupTag{}; // 0x430
        FGameplayTag DuelModeIATag{}; // 0x438
        FGameplayTag DuelModeAATag{}; // 0x440
        FGameplayTag BecomeAwareInstantAATag{}; // 0x448
        FGameplayTag CounterTooCloseGameplayTag{}; // 0x450
        FGameplayTag SweetSpotDamageTag{}; // 0x458
        FGameplayTag HalfSweetSpotDamageTag{}; // 0x460
        FGameplayTag CounterAttackVulnerableTag{}; // 0x468
        FGameplayTag HitAlliesTag{}; // 0x470
        FGameplayTag WandLinkCowerV1Tag{}; // 0x478
        FGameplayTag WandLinkCowerV2Tag{}; // 0x480
        FGameplayTag WandLinkCowerV3Tag{}; // 0x488
        FGameplayTag WandLinkCowerV4Tag{}; // 0x490

        // Functions.
    };


}
