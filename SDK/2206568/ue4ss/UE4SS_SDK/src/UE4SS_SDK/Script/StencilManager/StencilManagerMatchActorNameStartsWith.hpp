#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMatchActorName.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerMatchActorNameStartsWith : public WSDK::UStencilManagerMatchActorName
    {
    public:
        // Properties.
        FName StartOfName{}; // 0x30

        // Functions.
    };


}
