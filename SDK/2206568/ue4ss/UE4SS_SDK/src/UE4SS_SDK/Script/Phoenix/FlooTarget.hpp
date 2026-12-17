#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class AEmitter;

    // Super Size: 0x248
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AFlooTarget : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FText Name{}; // 0x250
        FSlateBrush Icon{}; // 0x268
        AEmitter* AvailableEmitter{}; // 0x2F0

        // Functions.
        void SetAvailable(bool availableIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlooTarget:SetAvailable", 1)
            UE_COPY_PROPERTY_CUSTOM(availableIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Handle_SetAvailable(bool availableIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlooTarget:Handle_SetAvailable", 1)
            UE_COPY_PROPERTY_CUSTOM(availableIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlooTarget:GetAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
