#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x498, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UArrowComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FColor ArrowColor{}; // 0x480
        float ArrowSize{}; // 0x484
        float ArrowLength{}; // 0x488
        float ScreenSize{}; // 0x48C
        uint8 bIsScreenSizeScaled : 1{}; // 0x490 (0x1)
        uint8 bTreatAsASprite : 1{}; // 0x490 (0x2)
        uint8 padding_1[0x7]{}; // 0x491

        // Functions.
        void SetArrowColor(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ArrowComponent:SetArrowColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
