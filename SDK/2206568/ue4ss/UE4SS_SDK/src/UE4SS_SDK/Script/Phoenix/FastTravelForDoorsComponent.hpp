#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDoorFastTravelType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFT_TravelType.hpp>
#include <UE4SS_SDK/Script/Phoenix/FastTravelLocationName.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ADoor;
    class UCognitionStimuliSourceComponent;
    class USceneComponent;
    class USceneRig;
    class USceneRigPlayer;

    // Super Size: 0xD0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UFastTravelForDoorsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        EDoorFastTravelType FastTravelDoorType{}; // 0xD0
        EFT_TravelType FastTravelType{}; // 0xD1
        uint8 padding_1[0x2]{}; // 0xD2
        FFastTravelLocationName FastTravelLocation{}; // 0xD4
        FFastTravelLocationName FastTravelLocationBack{}; // 0xDC
        uint8 padding_2[0x4]{}; // 0xE4
        FString DisplayNameFront{}; // 0xE8
        FString DisplayNameBack{}; // 0xF8
        USceneRig* FastTravelSceneRig{}; // 0x108
        float ChargeTime{}; // 0x110
        uint8 padding_3[0x4]{}; // 0x114
        USceneRigPlayer* SceneRigPlayer{}; // 0x118
        ADoor* Door{}; // 0x120
        USceneComponent* CalloutLocator{}; // 0x128
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x130
        uint8 padding_4[0x20]{}; // 0x138

        // Functions.
    };


}
