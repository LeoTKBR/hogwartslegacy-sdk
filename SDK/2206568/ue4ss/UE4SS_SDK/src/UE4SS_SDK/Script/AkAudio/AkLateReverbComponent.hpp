#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAcousticTextureSetComponent;
    class UAkAuxBus;

    // Super Size: 0x220
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkLateReverbComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        bool bEnable{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        float SendLevel{}; // 0x21C
        float FadeRate{}; // 0x220
        float Priority{}; // 0x224
        bool AutoAssignAuxBus{}; // 0x228
        uint8 padding_2[0x7]{}; // 0x229
        UAkAuxBus* AuxBus{}; // 0x230
        FString AuxBusName{}; // 0x238
        uint8 padding_3[0x8]{}; // 0x248
        UAkAuxBus* AuxBusManual{}; // 0x250
        uint8 padding_4[0x3E]{}; // 0x258
        bool bIsSimpleBox{}; // 0x296
        uint8 padding_5[0x29]{}; // 0x297

        // Functions.
        void AssociateAkTextureSetComponent(UAkAcousticTextureSetComponent* textureSetComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkLateReverbComponent:AssociateAkTextureSetComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(textureSetComponent, UAkAcousticTextureSetComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
