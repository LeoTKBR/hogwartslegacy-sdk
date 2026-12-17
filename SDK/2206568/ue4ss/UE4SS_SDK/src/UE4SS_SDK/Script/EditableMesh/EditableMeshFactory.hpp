#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UEditableMesh;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableMeshFactory : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static UEditableMesh* MakeEditableMesh(UPrimitiveComponent* PrimitiveComponent, int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EditableMesh.EditableMeshFactory:MakeEditableMesh", 24)
            UE_SET_STATIC_SELF("/Script/EditableMesh.Default__EditableMeshFactory")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEditableMesh*, 0x10)
        }
    };


}
