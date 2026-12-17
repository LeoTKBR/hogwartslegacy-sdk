#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateDataContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectStateDataContainer : public WSDK::UObjectStateDataContainerBase
    {
    public:
        // Properties.
        FObjectStateData Data{}; // 0x28

        // Functions.
    };


}
