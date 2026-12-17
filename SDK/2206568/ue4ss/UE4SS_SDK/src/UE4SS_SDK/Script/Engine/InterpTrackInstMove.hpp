#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInst.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstMove : public WSDK::UInterpTrackInst
    {
    public:
        // Properties.
        FVector ResetLocation{}; // 0x28
        FRotator ResetRotation{}; // 0x34

        // Functions.
    };


}
