#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_AnimationDrivenData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_AnimationDriven : public WSDK::UIKDriver
    {
    public:
        // Properties.
        TArray<FIKDriver_AnimationDrivenData> EffectorDefinitions{}; // 0x28

        // Functions.
    };


}
