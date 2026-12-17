#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UCameraComponent;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraPostProcessHandler : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x28
        TWeakObjectPtr<UCameraComponent> BlendCamera{}; // 0x50

        // Functions.
    };


}
