#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkGameObject.hpp>

namespace WSDK
{
    class UAkAcousticTextureSetComponent;
    class UPrimitiveComponent;

    // Super Size: 0x240
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkRoomComponent : public WSDK::UAkGameObject
    {
    public:
        // Properties.
        bool bEnable{}; // 0x238
        bool bDynamic{}; // 0x239
        uint8 padding_1[0x2]{}; // 0x23A
        float Priority{}; // 0x23C
        float WallOcclusion{}; // 0x240
        float AuxSendLevel{}; // 0x244
        bool AutoPost{}; // 0x248
        bool bIsSimpleBox{}; // 0x249
        uint8 padding_2[0x26]{}; // 0x24A
        UAkAcousticTextureSetComponent* GeometryComponent{}; // 0x270
        uint8 padding_3[0x8]{}; // 0x278

        // Functions.
        void SetGeometryComponent(UAkAcousticTextureSetComponent* textureSetComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkRoomComponent:SetGeometryComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(textureSetComponent, UAkAcousticTextureSetComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        UPrimitiveComponent* GetPrimitiveParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkRoomComponent:GetPrimitiveParent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
    };


}
