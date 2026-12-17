#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UOdc_BP : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool GetNavmeshPoint(int32 Layer, FVector& InLoc, float InRadius, float InUpDist, float InDownDist, FVector& OutLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.Odc_BP:GetNavmeshPoint", 41)
            UE_SET_STATIC_SELF("/Script/OdysseyRuntime.Default__Odc_BP")
            UE_COPY_PROPERTY_CUSTOM(Layer, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InUpDist, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InDownDist, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLoc, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLoc, FVector, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
    };


}
