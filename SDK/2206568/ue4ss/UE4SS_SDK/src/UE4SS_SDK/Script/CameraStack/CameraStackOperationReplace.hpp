#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackOperationBase.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackBehaviorSorting.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackOperationReplace : public WSDK::UCameraStackOperationBase
    {
    public:
        // Properties.
        UCameraStackBehavior* Behavior{}; // 0x30
        float BlendInDuration{}; // 0x38
        float BlendOutDuration{}; // 0x3C
        TArray<TSubclassOf<UCameraStackBehavior>> BehaviorsToFind{}; // 0x40
        ECameraStackBehaviorSorting BehaviorSorting{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        int32 FilterFlags{}; // 0x54
        bool bLazyBlendOut{}; // 0x58
        bool bReuseBehaviorOnReactivate{}; // 0x59
        uint8 padding_2[0x6]{}; // 0x5A

        // Functions.
    };


}
