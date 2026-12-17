#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_SendHermesMessage : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FName Message{}; // 0x38
        bool bExecuteAll{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
