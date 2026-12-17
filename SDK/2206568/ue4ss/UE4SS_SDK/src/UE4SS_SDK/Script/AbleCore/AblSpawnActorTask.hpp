#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSpawnActorTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AActor> m_actorClass{}; // 0x70
        FAblAbilityTargetTypeLocation m_SpawnLocation{}; // 0x78
        FVector m_InitialVelocity{}; // 0xA0
        bool m_SetOwner{}; // 0xAC
        TEnumAsByte<EAblAbilityTargetType> m_OwnerTargetType{}; // 0xAD
        bool m_AttachToOwnerSocket{}; // 0xAE
        EAttachmentRule m_AttachmentRule{}; // 0xAF
        FName m_SocketName{}; // 0xB0
        FVector m_Offset{}; // 0xB8
        bool m_InheritOwnerLinearVelocity{}; // 0xC4
        bool m_MarkAsTransient{}; // 0xC5
        bool m_DestroyAtEnd{}; // 0xC6
        bool m_fireEvent{}; // 0xC7
        FName m_name{}; // 0xC8

        // Functions.
    };


}
