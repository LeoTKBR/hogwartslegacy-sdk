#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AStaticMeshActor;

    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UBindSphereToMaterialComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x218
        AStaticMeshActor* SphereToUse{}; // 0x238
        FName NameOfSphereComponent{}; // 0x240
        FName MaterialParamForCenter{}; // 0x248
        FName MaterialParamForRadius{}; // 0x250
        uint8 padding_2[0x8]{}; // 0x258

        // Functions.
    };


}
