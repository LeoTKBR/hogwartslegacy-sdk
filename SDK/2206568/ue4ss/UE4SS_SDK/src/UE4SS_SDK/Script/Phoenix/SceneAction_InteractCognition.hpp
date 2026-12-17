#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutActions.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutBlipType.hpp>
#include <UE4SS_SDK/Script/Cognition/ECalloutType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_InteractCognition : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        ECalloutType CalloutType{}; // 0xA0
        ECalloutBlipType CalloutBlipType{}; // 0xA1
        ECalloutActions CalloutAction{}; // 0xA2
        uint8 padding_1[0x5]{}; // 0xA3
        FText TargetName{}; // 0xA8
        float CalloutChargeTime{}; // 0xC0
        float FootprintRadius{}; // 0xC4
        float TopOffset{}; // 0xC8
        float BottomOffset{}; // 0xCC
        FVector CalloutOffset{}; // 0xD0
        uint8 padding_2[0x4]{}; // 0xDC

        // Functions.
    };


}
