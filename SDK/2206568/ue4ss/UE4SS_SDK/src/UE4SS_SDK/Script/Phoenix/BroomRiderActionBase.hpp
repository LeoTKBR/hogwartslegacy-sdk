#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UBroomRiderActionBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bActionEnabled{}; // 0x28
        uint8 padding_1[0xB]{}; // 0x29
        bool bPauseBroomOnCompleteAction{}; // 0x34
        uint8 padding_2[0x3]{}; // 0x35

        // Functions.
    };


}
