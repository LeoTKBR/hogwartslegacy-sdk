#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UBillboardComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UTexture2D* Sprite{}; // 0x480
        uint8 bIsScreenSizeScaled : 1{}; // 0x488 (0x1)
        uint8 padding_1 : 1{}; // 0x488 (0x2)
        uint8 padding_2 : 1{}; // 0x488 (0x4)
        uint8 padding_3 : 1{}; // 0x488 (0x8)
        uint8 padding_4 : 1{}; // 0x488 (0x10)
        uint8 padding_5 : 1{}; // 0x488 (0x20)
        uint8 padding_6 : 1{}; // 0x488 (0x40)
        uint8 padding_7 : 1{}; // 0x488 (0x80)
        uint8 padding_8[0x3]{}; // 0x489
        float ScreenSize{}; // 0x48C
        float U{}; // 0x490
        float UL{}; // 0x494
        float V{}; // 0x498
        float VL{}; // 0x49C

        // Functions.
        void SetUV(int32 NewU, int32 NewUL, int32 NewV, int32 NewVL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BillboardComponent:SetUV", 16)
            UE_COPY_PROPERTY_CUSTOM(NewU, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewUL, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NewV, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NewVL, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSpriteAndUV(UTexture2D* NewSprite, int32 NewU, int32 NewUL, int32 NewV, int32 NewVL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BillboardComponent:SetSpriteAndUV", 24)
            UE_COPY_PROPERTY_CUSTOM(NewSprite, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewU, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NewUL, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NewV, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NewVL, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetSprite(UTexture2D* NewSprite)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BillboardComponent:SetSprite", 8)
            UE_COPY_PROPERTY_CUSTOM(NewSprite, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
