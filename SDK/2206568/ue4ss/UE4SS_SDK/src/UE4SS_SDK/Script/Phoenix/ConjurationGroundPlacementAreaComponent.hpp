#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConjurationSurfaceMeshBuildParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UConjurationGroundPlacementAreaComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FConjurationSurfaceMeshBuildParams BuildParams{}; // 0x480
        uint8 padding_1[0x7C]{}; // 0x494

        // Functions.
        bool DoesShapeFitBP(TArray<FVector> InVertices, FTransform InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationGroundPlacementAreaComponent:DoesShapeFitBP", 65)
            UE_COPY_PROPERTY_CUSTOM(InVertices, TArray<FVector>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        void BuildMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationGroundPlacementAreaComponent:BuildMesh", 0)
            UE_CALL_FUNCTION()
        }
    };


}
