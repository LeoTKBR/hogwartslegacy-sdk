#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x228, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ULightClippingComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x218

        // Functions.
    };
    #pragma pack(pop)


}
