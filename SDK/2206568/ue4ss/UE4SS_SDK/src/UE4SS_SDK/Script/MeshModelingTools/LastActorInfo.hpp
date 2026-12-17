#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AActor;
    class UNewMeshMaterialProperties;
    class UProceduralShapeToolProperties;
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API ULastActorInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        AActor* Actor{}; // 0x38
        UStaticMesh* StaticMesh{}; // 0x40
        UProceduralShapeToolProperties* ShapeSettings{}; // 0x48
        UNewMeshMaterialProperties* MaterialProperties{}; // 0x50

        // Functions.
    };


}
