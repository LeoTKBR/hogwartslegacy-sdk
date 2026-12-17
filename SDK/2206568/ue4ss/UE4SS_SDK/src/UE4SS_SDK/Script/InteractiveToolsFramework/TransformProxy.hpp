#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTransformProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x28
        bool bRotatePerObject{}; // 0x70
        bool bSetPivotMode{}; // 0x71
        uint8 padding_2[0x1E]{}; // 0x72
        FTransform SharedTransform{}; // 0x90
        FTransform InitialSharedTransform{}; // 0xC0

        // Functions.
    };


}
