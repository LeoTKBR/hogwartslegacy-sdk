#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UStaticMeshSocket : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName SocketName{}; // 0x28
        FVector RelativeLocation{}; // 0x30
        FRotator RelativeRotation{}; // 0x3C
        FVector RelativeScale{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x54
        FString Tag{}; // 0x58

        // Functions.
    };


}
