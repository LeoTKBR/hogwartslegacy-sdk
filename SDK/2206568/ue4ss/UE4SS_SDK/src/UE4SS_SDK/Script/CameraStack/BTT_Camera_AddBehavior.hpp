#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_AddBehavior : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        TSubclassOf<UCameraStackBehavior> BehaviorClass{}; // 0x70
        float BlendInDuration{}; // 0x78
        float BlendOutDuration{}; // 0x7C
        bool bReuseBehaviorOnReactivate{}; // 0x80
        uint8 padding_1[0x7]{}; // 0x81

        // Functions.
    };


}
