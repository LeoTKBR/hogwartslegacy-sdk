#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API URadialForceData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        AActor* Actor{}; // 0x28
        UPrimitiveComponent* Component{}; // 0x30
        uint8 padding_1[0x30]{}; // 0x38
        TArray<AActor*> IgnoreActors{}; // 0x68

        // Functions.
    };


}
