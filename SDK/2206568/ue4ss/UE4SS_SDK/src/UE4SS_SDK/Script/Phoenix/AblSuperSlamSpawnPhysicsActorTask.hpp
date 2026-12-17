#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/MeshArrayHolder.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSuperSlamSpawnPhysicsActorTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        int32 MinNumberOfItems{}; // 0x70
        int32 MaxNumberOfItems{}; // 0x74
        float ConeAngle{}; // 0x78
        float MinForce{}; // 0x7C
        float MaxForce{}; // 0x80
        float MinAngularForce{}; // 0x84
        float MaxAngularForce{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x8C
        TMap<FName, FMeshArrayHolder> MeshHolders{}; // 0x90

        // Functions.
    };


}
