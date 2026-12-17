#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseTextureBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        int32 Width{}; // 0x30
        int32 Height{}; // 0x34
        float UpdateInterval{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        UTexture2D* Texture{}; // 0x40
        float Age{}; // 0x48
        float NextUpdate{}; // 0x4C

        // Functions.
        UTexture2D* GetDynamicTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PerlinNoise.DynamicNoiseTextureBase:GetDynamicTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x0)
        }
    };


}
