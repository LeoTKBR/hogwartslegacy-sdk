#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_StaticMeshProp : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        UStaticMesh* StaticMesh{}; // 0x30
        FName ParentSocketName{}; // 0x38
        FVector LocationOffset{}; // 0x40
        FRotator RotationOffset{}; // 0x4C
        bool bUseScaleMultiplier{}; // 0x58
        uint8 padding_1[0x3]{}; // 0x59
        FVector ScaleMultiplier{}; // 0x5C
        uint8 padding_2[0x50]{}; // 0x68

        // Functions.
    };


}
