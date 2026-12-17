#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API AFastidioRockSmash : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* RootPiv{}; // 0x248
        USceneComponent* TargetPiv{}; // 0x250
        TArray<UStaticMeshComponent*> RockMeshes{}; // 0x258
        float RockDirCurve{}; // 0x268
        float RockForceCurve{}; // 0x26C
        float Offset{}; // 0x270
        float AimSpeed{}; // 0x274
        bool IsMoving{}; // 0x278
        bool IsAim{}; // 0x279
        uint8 padding_1[0x6]{}; // 0x27A

        // Functions.
    };


}
