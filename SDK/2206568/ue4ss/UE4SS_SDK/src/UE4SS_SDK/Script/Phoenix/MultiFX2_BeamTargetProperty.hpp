#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_BeamTargetBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_BeamTargetProperty : public WSDK::UMultiFX2_BeamTargetBase
    {
    public:
        // Properties.
        FName PropertyName{}; // 0x28

        // Functions.
    };


}
