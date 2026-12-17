#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackLinearColorBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackLinearColorProp : public WSDK::UInterpTrackLinearColorBase
    {
    public:
        // Properties.
        FName PropertyName{}; // 0x90

        // Functions.
    };


}
