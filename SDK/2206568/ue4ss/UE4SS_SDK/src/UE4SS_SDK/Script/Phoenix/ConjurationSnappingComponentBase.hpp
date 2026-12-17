#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoxComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4B0
    // Size: 0x4F0 (unaligned: 0x4F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UConjurationSnappingComponentBase : public WSDK::UBoxComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x4A8

        // Functions.
    };


}
