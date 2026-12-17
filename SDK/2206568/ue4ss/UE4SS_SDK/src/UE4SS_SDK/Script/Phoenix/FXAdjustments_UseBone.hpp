#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXAdjustments.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAdjustments_UseBone : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        TArray<FName> BoneNames{}; // 0x28
        bool bLocation{}; // 0x38
        bool bRotation{}; // 0x39
        bool bFailIfNotFound{}; // 0x3A
        uint8 padding_1[0x5]{}; // 0x3B

        // Functions.
    };


}
