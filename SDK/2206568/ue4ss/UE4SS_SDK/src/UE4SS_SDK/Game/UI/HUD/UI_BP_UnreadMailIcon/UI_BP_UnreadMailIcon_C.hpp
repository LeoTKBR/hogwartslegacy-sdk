#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x2E8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_UnreadMailIcon_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        UImage* MailImage{}; // 0x2E8

        // Functions.
    };


}
