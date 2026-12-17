#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMG/CanvasPanel.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UGridBackground : public WSDK::UCanvasPanel
    {
    public:
        // Properties.
        float LineWidth{}; // 0x130
        FLinearColor GridColor{}; // 0x134
        uint8 padding_1[0x4]{}; // 0x144

        // Functions.
        void PopulateGrid(FVector2D GridSpacing, int32 Rows, int32 Columns)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GridBackground:PopulateGrid", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, GridSpacing.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, GridSpacing.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Rows, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Columns, int32, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
