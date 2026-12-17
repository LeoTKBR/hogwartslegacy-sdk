#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_AkEvent_Lookup : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FGameplayTagContainer LookupTags{}; // 0x38
        bool bFollow{}; // 0x58
        uint8 padding_1[0x3]{}; // 0x59
        FName SocketName{}; // 0x5C
        bool bObstructionAndOcclusion{}; // 0x64
        uint8 padding_2[0x3]{}; // 0x65
        float MaxDistanceToListener{}; // 0x68
        bool bUseMotionListener{}; // 0x6C
        bool bUsePlayerOrientation{}; // 0x6D
        uint8 padding_3[0x2]{}; // 0x6E

        // Functions.
    };


}
