#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BipedStateData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateDataContainerBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBipedStateDataContainer : public WSDK::UObjectStateDataContainerBase
    {
    public:
        // Properties.
        FBipedStateData Data{}; // 0x28

        // Functions.
    };


}
