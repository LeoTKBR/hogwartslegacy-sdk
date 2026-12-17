#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAvatarPresetIconInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAvatarPresetIconInfo& operator=(const FAvatarPresetIconInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform CameraTransform{}; // 0x0
        bool bUseIdle{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float IdleFrame{}; // 0x34
        int32 IconWidth{}; // 0x38
        int32 IconHeight{}; // 0x3C
        TArray<FString> MeshesToHide{}; // 0x40

        // Functions.
    };


}
