#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseLockList.hpp>
#include <UE4SS_SDK/Script/Phoenix/StatList.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UPadlockComponent;
    class UStaticMesh;

    // Super Size: 0x2B0
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x10)
    class RC_UE4SS_SDK_API AContainer : public WSDK::AWorldObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2B0
        bool Open{}; // 0x2C0
        uint8 padding_2[0x3]{}; // 0x2C1
        int32 PropIndex{}; // 0x2C4
        uint8 padding_3[0x8]{}; // 0x2C8
        FTransform Lid_Transform{}; // 0x2D0
        float Lid_Rot_X{}; // 0x300
        float RandomZRotation{}; // 0x304
        TMap<TSoftObjectPtr<UStaticMesh>, bool> MeshSelect{}; // 0x308
        int32 EnvInt{}; // 0x358
        bool SimulatePhysics{}; // 0x35C
        bool AutoSelectLoot{}; // 0x35D
        uint8 padding_4[0x2]{}; // 0x35E
        int32 LockLevel{}; // 0x360
        FName KeyName{}; // 0x364
        FDatabaseLockList Lock_KeyName{}; // 0x36C
        FName Stat_KeyName{}; // 0x374
        FStatList Stat_KeyName2{}; // 0x37C
        int32 Stat_MinValue{}; // 0x384
        int64 ExpiryTime{}; // 0x388
        TArray<AActor*> Target{}; // 0x390
        FName BeaconableObjectID{}; // 0x3A0
        int32 SerializedContainerVersion{}; // 0x3A8
        uint8 padding_5[0x4]{}; // 0x3AC
        UPadlockComponent* PadlockComponent{}; // 0x3B0
        uint8 padding_6[0x8]{}; // 0x3B8

        // Functions.
    };


}
