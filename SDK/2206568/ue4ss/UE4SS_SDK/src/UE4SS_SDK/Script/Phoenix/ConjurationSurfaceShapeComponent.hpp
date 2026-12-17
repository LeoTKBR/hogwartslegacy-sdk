#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UConjurationSurfaceShapeComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x480

        // Functions.
        int32 GetNumShapes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceShapeComponent:GetNumShapes", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void BuildShapeFromMeshes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceShapeComponent:BuildShapeFromMeshes", 0)
            UE_CALL_FUNCTION()
        }
        void BuildShapeFromCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSurfaceShapeComponent:BuildShapeFromCollision", 0)
            UE_CALL_FUNCTION()
        }
    };


}
