#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UInterpTrack;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpGroup : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<UInterpTrack*> InterpTracks{}; // 0x30
        FName GroupName{}; // 0x40
        FColor GroupColor{}; // 0x48
        uint8 bCollapsed : 1{}; // 0x4C (0x1)
        uint8 bVisible : 1{}; // 0x4C (0x2)
        uint8 bIsFolder : 1{}; // 0x4C (0x4)
        uint8 bIsParented : 1{}; // 0x4C (0x8)
        uint8 bIsSelected : 1{}; // 0x4C (0x10)
        uint8 padding_2[0x3]{}; // 0x4D

        // Functions.
    };


}
