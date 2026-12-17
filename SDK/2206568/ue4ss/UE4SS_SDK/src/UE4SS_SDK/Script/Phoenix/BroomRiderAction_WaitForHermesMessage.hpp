#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomRiderActionBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UBroomRiderAction_WaitForHermesMessage : public WSDK::UBroomRiderActionBase
    {
    public:
        // Properties.
        FString MessageName{}; // 0x38
        bool bPauseWhileWaiting{}; // 0x48
        uint8 padding_1[0xF]{}; // 0x49

        // Functions.
    };


}
