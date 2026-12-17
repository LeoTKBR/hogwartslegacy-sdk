#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackOperationBase.hpp>

namespace WSDK
{
    class UCameraStackSettings;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackOperationBlendToStack : public WSDK::UCameraStackOperationBase
    {
    public:
        // Properties.
        UCameraStackSettings* StackSettings{}; // 0x30
        float BlendInDuration{}; // 0x38
        float BlendOutDuration{}; // 0x3C
        bool bLazyBlendOut{}; // 0x40
        bool bReuseBehaviorOnReactivate{}; // 0x41
        uint8 padding_1[0x6]{}; // 0x42

        // Functions.
    };


}
