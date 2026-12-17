#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class APlayerCameraManager;
    class UCameraShakePattern;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xA8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraShakeBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bSingleInstance{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float ShakeScale{}; // 0x2C
        UCameraShakePattern* RootShakePattern{}; // 0x30
        APlayerCameraManager* CameraManager{}; // 0x38
        uint8 padding_2[0x68]{}; // 0x40

        // Functions.
        void SetRootShakePattern(UCameraShakePattern* InPattern)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeBase:SetRootShakePattern", 8)
            UE_COPY_PROPERTY_CUSTOM(InPattern, UCameraShakePattern*, 0x0)
            UE_CALL_FUNCTION()
        }
        UCameraShakePattern* GetRootShakePattern()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraShakeBase:GetRootShakePattern", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraShakePattern*, 0x0)
        }
    };
    #pragma pack(pop)


}
