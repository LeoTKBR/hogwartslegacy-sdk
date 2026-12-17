#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API alignas(0x8) UObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x0

        // Functions.
        void ExecuteUbergraph(int32 EntryPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CoreUObject.Object:ExecuteUbergraph", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
