#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API AAncientMagicNova : public WSDK::AActor
    {
    public:
        // Properties.
        float ExpandSpeed{}; // 0x248
        float MaxExpandSize{}; // 0x24C
        uint8 padding_1[0x18]{}; // 0x250

        // Functions.
        void SetNotifyObject(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicNova:SetNotifyObject", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
