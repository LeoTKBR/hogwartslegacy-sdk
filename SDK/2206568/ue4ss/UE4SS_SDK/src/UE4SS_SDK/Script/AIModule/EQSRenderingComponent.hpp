#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UEQSRenderingComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x480

        // Functions.
    };


}
