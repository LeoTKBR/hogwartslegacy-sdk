#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstance.hpp>

namespace WSDK
{
    class UUGCRegistry;

    // Super Size: 0x1A8
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUGCBaseGameInstance : public WSDK::UGameInstance
    {
    public:
        // Properties.
        UUGCRegistry* UGCRegistry{}; // 0x1A8

        // Functions.
    };


}
