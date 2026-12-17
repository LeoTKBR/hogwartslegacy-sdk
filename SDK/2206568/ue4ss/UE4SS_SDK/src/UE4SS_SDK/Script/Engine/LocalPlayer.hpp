#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAspectRatioAxisConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/Player.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APlayerController;
    class UGameViewportClient;

    // Super Size: 0x48
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalPlayer : public WSDK::UPlayer
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x48
        UGameViewportClient* ViewportClient{}; // 0x70
        uint8 padding_2[0x1C]{}; // 0x78
        TEnumAsByte<EAspectRatioAxisConstraint> AspectRatioAxisConstraint{}; // 0x94
        uint8 padding_3[0x3]{}; // 0x95
        TSubclassOf<APlayerController> PendingLevelPlayerControllerClass{}; // 0x98
        uint8 bSentSplitJoin : 1{}; // 0xA0 (0x1)
        uint8 padding_4 : 1{}; // 0xA0 (0x2)
        uint8 padding_5 : 1{}; // 0xA0 (0x4)
        uint8 padding_6 : 1{}; // 0xA0 (0x8)
        uint8 padding_7 : 1{}; // 0xA0 (0x10)
        uint8 padding_8 : 1{}; // 0xA0 (0x20)
        uint8 padding_9 : 1{}; // 0xA0 (0x40)
        uint8 padding_10 : 1{}; // 0xA0 (0x80)
        uint8 padding_11[0x17]{}; // 0xA1
        int32 ControllerId{}; // 0xB8
        uint8 padding_12[0x19C]{}; // 0xBC

        // Functions.
    };


}
