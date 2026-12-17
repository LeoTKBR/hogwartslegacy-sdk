#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ENavLinkDirection.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentSelector.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavRelevantComponent.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x100
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavLinkCustomComponent : public WSDK::UNavRelevantComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x100
        uint32 NavLinkUserId{}; // 0x108
        uint8 padding_2[0x4]{}; // 0x10C
        TSubclassOf<UNavArea> EnabledAreaClass{}; // 0x110
        TSubclassOf<UNavArea> DisabledAreaClass{}; // 0x118
        FNavAgentSelector SupportedAgents{}; // 0x120
        FVector LinkRelativeStart{}; // 0x124
        FVector LinkRelativeEnd{}; // 0x130
        TEnumAsByte<ENavLinkDirection::Type> LinkDirection{}; // 0x13C
        uint8 padding_3[0x3]{}; // 0x13D
        uint8 bLinkEnabled : 1{}; // 0x140 (0x1)
        uint8 bNotifyWhenEnabled : 1{}; // 0x140 (0x2)
        uint8 bNotifyWhenDisabled : 1{}; // 0x140 (0x4)
        uint8 bCreateBoxObstacle : 1{}; // 0x140 (0x8)
        uint8 padding_4 : 1{}; // 0x140 (0x10)
        uint8 padding_5 : 1{}; // 0x140 (0x20)
        uint8 padding_6 : 1{}; // 0x140 (0x40)
        uint8 padding_7 : 1{}; // 0x140 (0x80)
        uint8 padding_8[0x3]{}; // 0x141
        FVector ObstacleOffset{}; // 0x144
        FVector ObstacleExtent{}; // 0x150
        uint8 padding_9[0x4]{}; // 0x15C
        TSubclassOf<UNavArea> ObstacleAreaClass{}; // 0x160
        float BroadcastRadius{}; // 0x168
        float BroadcastInterval{}; // 0x16C
        TEnumAsByte<ECollisionChannel> BroadcastChannel{}; // 0x170
        uint8 padding_10[0x3F]{}; // 0x171

        // Functions.
    };


}
