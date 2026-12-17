#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackBehaviorSorting.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_DisableBehavior : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        TSubclassOf<UCameraStackBehavior> BehaviorClass{}; // 0x70
        ECameraStackBehaviorSorting BehaviorSorting{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        int32 FilterFlags{}; // 0x7C
        float BlendOutDuration{}; // 0x80
        float BlendInDuration{}; // 0x84
        bool bReturnImmediately{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}
