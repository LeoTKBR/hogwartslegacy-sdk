#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UDecalSphereHelper : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FName NameForDotsPosition{}; // 0x218
        FName NameForDotsRadius{}; // 0x220
        FVector Sphere1Position{}; // 0x228
        float Sphere1Radius{}; // 0x234
        FVector Sphere2Position{}; // 0x238
        float Sphere2Radius{}; // 0x244
        FVector Sphere3Position{}; // 0x248
        float Sphere3Radius{}; // 0x254
        FVector Sphere4Position{}; // 0x258
        float Sphere4Radius{}; // 0x264
        uint8 padding_1[0x98]{}; // 0x268

        // Functions.
    };


}
