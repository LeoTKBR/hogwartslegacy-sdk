#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlatformInterfaceBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UInGameAdManager : public WSDK::UPlatformInterfaceBase
    {
    public:
        // Properties.
        uint8 bShouldPauseWhileAdOpen : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x7]{}; // 0x39
        TArray<FScriptDelegate> ClickedBannerDelegates{}; // 0x40
        TArray<FScriptDelegate> ClosedAdDelegates{}; // 0x50

        // Functions.
    };


}
