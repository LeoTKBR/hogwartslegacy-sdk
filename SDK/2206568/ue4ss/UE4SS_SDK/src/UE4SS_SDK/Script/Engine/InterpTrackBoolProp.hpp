#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoolTrackKey.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackBoolProp : public WSDK::UInterpTrack
    {
    public:
        // Properties.
        TArray<FBoolTrackKey> BoolTrack{}; // 0x70
        FName PropertyName{}; // 0x80

        // Functions.
    };


}
