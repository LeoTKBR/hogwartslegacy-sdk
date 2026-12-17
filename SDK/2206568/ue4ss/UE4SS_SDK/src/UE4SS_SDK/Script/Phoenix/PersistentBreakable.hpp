#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBreakableState.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>

namespace WSDK
{
    // Super Size: 0x2B0
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API APersistentBreakable : public WSDK::AWorldObject
    {
    public:
        // Properties.

        // Functions.
        bool ResetState(EBreakableState NextState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PersistentBreakable:ResetState", 2)
            UE_COPY_PROPERTY_CUSTOM(NextState, EBreakableState, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
    };


}
