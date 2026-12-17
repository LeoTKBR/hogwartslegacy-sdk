#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AStencilManagerSingleton;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerDynamicLock : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TWeakObjectPtr<AStencilManagerSingleton> StencilManager{}; // 0x28
        int32 Priority{}; // 0x30
        uint32 LastUsedStencilValue{}; // 0x34

        // Functions.
    };


}
