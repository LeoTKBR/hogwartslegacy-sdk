#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EBodyCollisionResponse.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ECollisionTraceFlag.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicsType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBodySetupCore : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName BoneName{}; // 0x28
        TEnumAsByte<EPhysicsType> PhysicsType{}; // 0x30
        TEnumAsByte<ECollisionTraceFlag> CollisionTraceFlag{}; // 0x31
        TEnumAsByte<EBodyCollisionResponse::Type> CollisionReponse{}; // 0x32
        uint8 padding_1[0x5]{}; // 0x33

        // Functions.
    };


}
