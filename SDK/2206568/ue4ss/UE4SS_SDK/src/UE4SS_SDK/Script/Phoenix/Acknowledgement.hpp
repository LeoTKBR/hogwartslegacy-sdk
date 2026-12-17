#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAcknowledgement : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x28

        // Functions.
        void EventExecute(bool bNewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Acknowledgement:EventExecute", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
