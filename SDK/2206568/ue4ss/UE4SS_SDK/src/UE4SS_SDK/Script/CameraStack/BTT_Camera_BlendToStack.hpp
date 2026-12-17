#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_BlendToStackBase.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_BlendToStack : public WSDK::UBTT_Camera_BlendToStackBase
    {
    public:
        // Properties.
        float BlendInDuration{}; // 0x80
        float BlendOutDuration{}; // 0x84
        bool bLazyBlendOut{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
