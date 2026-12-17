#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API USpacer : public WSDK::UWidget
    {
    public:
        // Properties.
        FVector2D size{}; // 0x108
        uint8 padding_1[0x10]{}; // 0x110

        // Functions.
        void SetSize(FVector2D InSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Spacer:SetSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
