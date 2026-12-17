#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>

namespace WSDK
{
    class USlateBrushAsset;

    // Super Size: 0x108
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UThrobber : public WSDK::UWidget
    {
    public:
        // Properties.
        int32 NumberOfPieces{}; // 0x108
        bool bAnimateHorizontally{}; // 0x10C
        bool bAnimateVertically{}; // 0x10D
        bool bAnimateOpacity{}; // 0x10E
        uint8 padding_1[0x1]{}; // 0x10F
        USlateBrushAsset* PieceImage{}; // 0x110
        FSlateBrush Image{}; // 0x118
        uint8 padding_2[0x10]{}; // 0x1A0

        // Functions.
        void SetNumberOfPieces(int32 InNumberOfPieces)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Throbber:SetNumberOfPieces", 4)
            UE_COPY_PROPERTY_CUSTOM(InNumberOfPieces, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimateVertically(bool bInAnimateVertically)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Throbber:SetAnimateVertically", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAnimateVertically, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimateOpacity(bool bInAnimateOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Throbber:SetAnimateOpacity", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAnimateOpacity, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimateHorizontally(bool bInAnimateHorizontally)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Throbber:SetAnimateHorizontally", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAnimateHorizontally, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
