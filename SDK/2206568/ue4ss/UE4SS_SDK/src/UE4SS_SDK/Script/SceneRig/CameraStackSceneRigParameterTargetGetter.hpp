#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetterBlend.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraStackSceneRigParameterTargetGetter : public WSDK::UCameraStackSecondaryTargetGetterBlend
    {
    public:
        // Properties.
        FString ParameterName{}; // 0xA8
        uint8 padding_1[0x18]{}; // 0xB8

        // Functions.
    };


}
