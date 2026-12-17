#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UEnvQuery;
    class UObject;
    class UWorld;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvQueryRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FEnvQueryRequest& operator=(const FEnvQueryRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UEnvQuery* QueryTemplate{}; // 0x0
        UObject* Owner{}; // 0x8
        UWorld* World{}; // 0x10
        uint8 padding_1[0x50]{}; // 0x18

        // Functions.
    };


}
