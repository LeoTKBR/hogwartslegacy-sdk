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
    class RC_UE4SS_SDK_API UBPFuncLibrary : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool IsPointInBoundingBox_C(FVector Point, FVector Origin, FVector BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BPFuncLibrary:IsPointInBoundingBox_C", 37)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BPFuncLibrary")
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_VECTOR(Origin, 0xC)
            UE_COPY_VECTOR(BoxExtent, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
    };


}
