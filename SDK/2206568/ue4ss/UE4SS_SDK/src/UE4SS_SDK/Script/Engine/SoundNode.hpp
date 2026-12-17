#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USoundNode;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNode : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<USoundNode*> ChildNodes{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x38

        // Functions.
    };


}
