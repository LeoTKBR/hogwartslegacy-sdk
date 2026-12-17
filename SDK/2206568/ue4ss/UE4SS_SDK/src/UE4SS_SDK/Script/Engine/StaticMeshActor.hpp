#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/ENavDataGatheringMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AStaticMeshActor : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* StaticMeshComponent{}; // 0x248
        bool bStaticMeshReplicateMovement{}; // 0x250
        ENavDataGatheringMode NavigationGeometryGatheringMode{}; // 0x251
        uint8 padding_1[0x6]{}; // 0x252

        // Functions.
        void SetMobility(TEnumAsByte<EComponentMobility::Type> InMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshActor:SetMobility", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobility, TEnumAsByte<EComponentMobility::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
