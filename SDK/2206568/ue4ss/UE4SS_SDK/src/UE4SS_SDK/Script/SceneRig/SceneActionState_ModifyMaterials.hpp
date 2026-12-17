#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionState_AnimateCurves.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UTexture;

    // Super Size: 0x70
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_ModifyMaterials : public WSDK::USceneActionState_AnimateCurves
    {
    public:
        // Properties.
        TMap<UMaterialInstanceDynamic*, UMaterialInterface*> InstanceToOriginalMaterialMap{}; // 0x70
        uint8 padding_1[0xA0]{}; // 0xC0
        TMap<FName, UTexture*> OriginalTextures{}; // 0x160

        // Functions.
    };


}
