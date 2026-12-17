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
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_InsertBehaviorBefore : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        TSubclassOf<UCameraStackBehavior> BehaviorClass{}; // 0x70
        float BlendInDuration{}; // 0x78
        float BlendOutDuration{}; // 0x7C
        TArray<TSubclassOf<UCameraStackBehavior>> InsertBeforeBehaviorClass{}; // 0x80
        ECameraStackBehaviorSorting InsertBeforeBehaviorSorting{}; // 0x90
        uint8 padding_1[0x3]{}; // 0x91
        int32 FilterFlags{}; // 0x94
        bool bReuseBehaviorOnReactivate{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
