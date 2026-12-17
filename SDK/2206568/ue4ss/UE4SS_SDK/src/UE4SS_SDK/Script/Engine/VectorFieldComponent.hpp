#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UVectorField;

    // Super Size: 0x480
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UVectorFieldComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UVectorField* VectorField{}; // 0x480
        float Intensity{}; // 0x488
        float Tightness{}; // 0x48C
        uint8 bPreviewVectorField : 1{}; // 0x490 (0x1)
        uint8 padding_1[0x1F]{}; // 0x491

        // Functions.
        void SetIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VectorFieldComponent:SetIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
