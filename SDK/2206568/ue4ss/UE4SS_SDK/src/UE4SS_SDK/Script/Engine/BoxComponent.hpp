#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ShapeComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4B0 (unaligned: 0x4A8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UBoxComponent : public WSDK::UShapeComponent
    {
    public:
        // Properties.
        FVector BoxExtent{}; // 0x498
        float LineThickness{}; // 0x4A4

        // Functions.
        void SetBoxExtent(FVector InBoxExtent, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BoxComponent:SetBoxExtent", 13)
            UE_COPY_VECTOR(InBoxExtent, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        FVector GetUnscaledBoxExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BoxComponent:GetUnscaledBoxExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetScaledBoxExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BoxComponent:GetScaledBoxExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };
    #pragma pack(pop)


}
