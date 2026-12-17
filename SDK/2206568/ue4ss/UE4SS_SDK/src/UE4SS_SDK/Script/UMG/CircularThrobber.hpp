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
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCircularThrobber : public WSDK::UWidget
    {
    public:
        // Properties.
        int32 NumberOfPieces{}; // 0x108
        float Period{}; // 0x10C
        float Radius{}; // 0x110
        uint8 padding_1[0x4]{}; // 0x114
        USlateBrushAsset* PieceImage{}; // 0x118
        FSlateBrush Image{}; // 0x120
        bool bEnableRadius{}; // 0x1A8
        uint8 padding_2[0x17]{}; // 0x1A9

        // Functions.
        void SetRadius(float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CircularThrobber:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPeriod(float InPeriod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CircularThrobber:SetPeriod", 4)
            UE_COPY_PROPERTY_CUSTOM(InPeriod, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNumberOfPieces(int32 InNumberOfPieces)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CircularThrobber:SetNumberOfPieces", 4)
            UE_COPY_PROPERTY_CUSTOM(InNumberOfPieces, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
