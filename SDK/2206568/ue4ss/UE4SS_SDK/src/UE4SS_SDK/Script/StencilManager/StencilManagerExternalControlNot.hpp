#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerExternalControl.hpp>

namespace WSDK
{
    class UStencilManagerExternalControl;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerExternalControlNot : public WSDK::UStencilManagerExternalControl
    {
    public:
        // Properties.
        UStencilManagerExternalControl* Control{}; // 0x28

        // Functions.
    };


}
