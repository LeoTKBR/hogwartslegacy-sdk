#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetter.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xB0 (unaligned: 0xA8, alignment: 0x8)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x8) UCameraStackSecondaryTargetGetterBlend : public WSDK::UCameraStackSecondaryTargetGetter
    {
    public:
        // Properties.
        float BlendDuration{}; // 0x60
        uint8 padding_1[0x44]{}; // 0x64

        // Functions.
    };
    #pragma pack(pop)


}
