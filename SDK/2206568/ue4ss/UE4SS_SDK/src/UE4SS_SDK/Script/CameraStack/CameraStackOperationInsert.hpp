#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackOperationBase.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackBehaviorSorting.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackOperationInsertLocation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackOperationInsert : public WSDK::UCameraStackOperationBase
    {
    public:
        // Properties.
        UCameraStackBehavior* Behavior{}; // 0x30
        float BlendInDuration{}; // 0x38
        float BlendOutDuration{}; // 0x3C
        ECameraStackOperationInsertLocation InsertLocation{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41
        TArray<TSubclassOf<UCameraStackBehavior>> BehaviorsToFind{}; // 0x48
        ECameraStackBehaviorSorting BehaviorSorting{}; // 0x58
        uint8 padding_2[0x3]{}; // 0x59
        int32 FilterFlags{}; // 0x5C
        bool bLazyBlendOut{}; // 0x60
        bool bReuseBehaviorOnReactivate{}; // 0x61
        uint8 padding_3[0x6]{}; // 0x62

        // Functions.
    };


}
