#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTestUninitializedScriptStructMembersTest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTestUninitializedScriptStructMembersTest& operator=(const FTestUninitializedScriptStructMembersTest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* UninitializedObjectReference{}; // 0x0
        UObject* InitializedObjectReference{}; // 0x8
        float UnusedValue{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
