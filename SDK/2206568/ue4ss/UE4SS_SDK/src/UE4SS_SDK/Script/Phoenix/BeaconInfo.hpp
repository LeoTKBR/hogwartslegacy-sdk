#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/BeaconDistanceRule.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconSubType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UScheduledEntity;

    // Super Size: 0x28
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBeaconInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EBeaconType BeaconType{}; // 0x28
        EBeaconSubType BeaconSubType{}; // 0x29
        EBeaconType LastBeaconType{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B
        FString BeaconName{}; // 0x30
        FString BeaconLocName{}; // 0x40
        FString BeaconIcon{}; // 0x50
        FString FastTravelLocationID{}; // 0x60
        FString BeaconID{}; // 0x70
        FName BeaconWorld{}; // 0x80
        FName SanctuarySubworld{}; // 0x88
        FName BeaconOwnerLocationID{}; // 0x90
        FString DescriptionShort{}; // 0x98
        FVector BeaconWorldPosition{}; // 0xA8
        uint8 padding_2[0x1C]{}; // 0xB4
        TWeakObjectPtr<AActor> DynamicBeaconObject{}; // 0xD0
        TWeakObjectPtr<AActor> ParentActor{}; // 0xD8
        TWeakObjectPtr<UScheduledEntity> DynamicBeaconScheduledEntity{}; // 0xE0
        uint32 BeaconHandle{}; // 0xE8
        uint32 ActivationDistance{}; // 0xEC
        uint32 EnterExitDistance{}; // 0xF0
        uint8 DisplayPriority{}; // 0xF4
        bool bIsBeaconActive{}; // 0xF5
        uint8 BeaconFlags{}; // 0xF6
        uint8 padding_3[0x1]{}; // 0xF7
        float BeaconScale{}; // 0xF8
        bool bHudIconSuppressed{}; // 0xFC
        bool bHasTracedInGameWorld{}; // 0xFD
        uint8 padding_4[0x32]{}; // 0xFE
        uint32 BeaconRuntimeFlags{}; // 0x130
        bool InEnterExitZone{}; // 0x134
        uint8 padding_5[0x3]{}; // 0x135
        int32 LastTransitionListIndex{}; // 0x138
        EBeaconState BeaconState{}; // 0x13C
        uint8 padding_6[0x7]{}; // 0x13D
        FBeaconDistanceRule BeaconDistanceRules[3]{}; // 0x144
        uint8 padding_7[0x44]{}; // 0x18C

        // Functions.
        void SetupChestBeacon(FString& pBeaconName, FVector pLocation, AActor* pParentActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconInfo:SetupChestBeacon", 40)
            UE_COPY_PROPERTY_CUSTOM(pBeaconName, FString, 0x0)
            UE_COPY_VECTOR(pLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(pParentActor, AActor*, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}
