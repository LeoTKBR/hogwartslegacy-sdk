#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    class UVolumetricCloudComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AVolumetricCloud : public WSDK::AInfo
    {
    public:
        // Properties.
        UVolumetricCloudComponent* VolumetricCloudComponent{}; // 0x248

        // Functions.
    };


}
