#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x520
    // Size: 0x520 (unaligned: 0x520, alignment: 0x10)
    class RC_UE4SS_SDK_API UInteractiveFoliageComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x518

        // Functions.
    };


}
