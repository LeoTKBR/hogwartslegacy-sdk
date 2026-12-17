#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSignedObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FGuid Signature{}; // 0x28
        uint8 padding_1[0x18]{}; // 0x38

        // Functions.
    };


}
