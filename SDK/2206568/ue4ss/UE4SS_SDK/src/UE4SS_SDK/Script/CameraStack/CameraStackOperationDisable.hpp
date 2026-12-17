#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackOperationBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackOperationDisable : public WSDK::UCameraStackOperationBase
    {
    public:
        // Properties.
        float BlendOutDuration{}; // 0x30
        float BlendInDuration{}; // 0x34
        TArray<TSubclassOf<UCameraStackBehavior>> BehaviorsToDisable{}; // 0x38
        int32 FilterFlags{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
