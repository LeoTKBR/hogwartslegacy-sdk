#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class ACreature_Character;
    class UCreature_PathFollowingComponent;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCreature_PathTeleportComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FVector2D TeleportTimeSpacingRange{}; // 0xD0
        FVector2D TeleportDistanceRange{}; // 0xD8
        float PathEndBuffer{}; // 0xE0
        float TeleportFreeAreaTestRadius{}; // 0xE4
        float TeleportGroundLineCheckLength{}; // 0xE8
        float TeleportLocationUpOffset{}; // 0xEC
        ACreature_Character* CreatureCharacter{}; // 0xF0
        UCreature_PathFollowingComponent* CreaturePathFollowingComponent{}; // 0xF8
        uint8 padding_1[0x40]{}; // 0x100

        // Functions.
    };


}
