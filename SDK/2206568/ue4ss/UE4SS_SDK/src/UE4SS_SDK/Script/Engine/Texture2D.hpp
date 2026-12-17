#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <UE4SS_SDK/Script/Engine/TextureAddress.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTexture2D : public WSDK::UTexture
    {
    public:
        // Properties.
        int32 LevelIndex{}; // 0x178
        int32 FirstResourceMemMip{}; // 0x17C
        uint8 bTemporarilyDisableStreaming : 1{}; // 0x180 (0x1)
        uint8 padding_1 : 1{}; // 0x180 (0x2)
        uint8 padding_2 : 1{}; // 0x180 (0x4)
        uint8 padding_3 : 1{}; // 0x180 (0x8)
        uint8 padding_4 : 1{}; // 0x180 (0x10)
        uint8 padding_5 : 1{}; // 0x180 (0x20)
        uint8 padding_6 : 1{}; // 0x180 (0x40)
        uint8 padding_7 : 1{}; // 0x180 (0x80)
        TEnumAsByte<TextureAddress> AddressX{}; // 0x181
        TEnumAsByte<TextureAddress> AddressY{}; // 0x182
        uint8 padding_8[0x1]{}; // 0x183
        FIntPoint ImportedSize{}; // 0x184
        uint8 padding_9[0x14]{}; // 0x18C

        // Functions.
        int32 Blueprint_GetSizeY()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Texture2D:Blueprint_GetSizeY", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 Blueprint_GetSizeX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Texture2D:Blueprint_GetSizeX", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
