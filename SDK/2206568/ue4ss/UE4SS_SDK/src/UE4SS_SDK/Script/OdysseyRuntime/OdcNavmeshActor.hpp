#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcNavGraphImage.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API AOdcNavmeshActor : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<FOdcNavGraphImage> NavGraphImages{}; // 0x248
        FVector NavmeshExtent{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x264
        int8 NavGraphImagesVersion{}; // 0x268
        uint8 padding_2[0x17]{}; // 0x269

        // Functions.
    };


}
