#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackBehaviorSorting.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_DisableBehaviors : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        TArray<TSubclassOf<UCameraStackBehavior>> BehaviorClasses{}; // 0x70
        ECameraStackBehaviorSorting BehaviorSorting{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        int32 FilterFlags{}; // 0x84
        float BlendOutDuration{}; // 0x88
        float BlendInDuration{}; // 0x8C

        // Functions.
    };


}
