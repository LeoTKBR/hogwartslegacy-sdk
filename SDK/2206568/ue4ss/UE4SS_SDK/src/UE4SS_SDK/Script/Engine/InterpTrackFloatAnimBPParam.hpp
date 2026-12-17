#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackFloatBase.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimInstance;
    class UObject;

    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackFloatAnimBPParam : public WSDK::UInterpTrackFloatBase
    {
    public:
        // Properties.
        UClass* AnimBlueprintClass{}; // 0x90
        TSubclassOf<UAnimInstance> AnimClass{}; // 0x98
        FName ParamName{}; // 0xA0
        uint8 padding_1[0x8]{}; // 0xA8

        // Functions.
    };


}
