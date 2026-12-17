#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UBodySetup;

    // Super Size: 0x480
    // Size: 0x490 (unaligned: 0x490, alignment: 0x10)
    class RC_UE4SS_SDK_API UBakedRagdollPoseComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UBodySetup* RagdollPoseBodySetup{}; // 0x480
        uint8 padding_1[0x8]{}; // 0x488

        // Functions.
    };


}
