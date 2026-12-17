#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerExternalControl.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStencilManagerExternalControl;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerExternalControlLogicList : public WSDK::UStencilManagerExternalControl
    {
    public:
        // Properties.
        TArray<UStencilManagerExternalControl*> Controls{}; // 0x28

        // Functions.
    };


}
