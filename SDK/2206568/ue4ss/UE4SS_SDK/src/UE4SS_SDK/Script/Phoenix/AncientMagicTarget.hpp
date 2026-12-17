#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AAncientMagicTarget : public WSDK::AActor
    {
    public:
        // Properties.
        bool Discovered{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249

        // Functions.
        void SetDebugVisible(bool DebugVisibleIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicTarget:SetDebugVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(DebugVisibleIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicTarget:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void OnReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicTarget:OnReset", 0)
            UE_CALL_FUNCTION()
        }
        void OnDiscover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicTarget:OnDiscover", 0)
            UE_CALL_FUNCTION()
        }
        void Discover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicTarget:Discover", 0)
            UE_CALL_FUNCTION()
        }
    };


}
