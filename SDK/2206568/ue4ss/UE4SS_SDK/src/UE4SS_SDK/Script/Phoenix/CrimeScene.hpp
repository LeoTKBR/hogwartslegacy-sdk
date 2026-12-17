#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>

namespace WSDK
{
    // Super Size: 0x2B0
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ACrimeScene : public WSDK::AWorldObject
    {
    public:
        // Properties.

        // Functions.
        static void GlobalEnableCrime(bool i_Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CrimeScene:GlobalEnableCrime", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CrimeScene")
            UE_COPY_PROPERTY_CUSTOM(i_Enable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
