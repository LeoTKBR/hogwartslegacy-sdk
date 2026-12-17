#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlooListEntry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName Name{}; // 0x28
        int32 UID{}; // 0x30
        EInteractiveState State{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        FVector Location{}; // 0x38
        float ZRotation{}; // 0x44

        // Functions.
    };


}
