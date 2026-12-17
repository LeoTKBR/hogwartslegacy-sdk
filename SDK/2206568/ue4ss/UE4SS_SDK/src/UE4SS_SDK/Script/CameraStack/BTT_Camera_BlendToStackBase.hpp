#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>

namespace WSDK
{
    class UCameraStackSettings;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_BlendToStackBase : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        UCameraStackSettings* StackSettings{}; // 0x70
        bool bReuseBehaviorOnReactivate{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
