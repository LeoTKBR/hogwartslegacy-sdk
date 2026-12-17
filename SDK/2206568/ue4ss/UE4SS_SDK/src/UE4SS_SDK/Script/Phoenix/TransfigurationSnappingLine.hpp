#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationSnappingLine : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void SetLineLength(float Length)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSnappingLine:SetLineLength", 4)
            UE_COPY_PROPERTY_CUSTOM(Length, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOutAndDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSnappingLine:FadeOutAndDestroy", 0)
            UE_CALL_FUNCTION()
        }
    };


}
