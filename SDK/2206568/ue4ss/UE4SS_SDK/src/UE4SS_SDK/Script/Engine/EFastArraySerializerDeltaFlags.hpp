#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFastArraySerializerDeltaFlags : uint8
    {
        None,
        HasBeenSerialized,
        HasDeltaBeenRequested,
        IsUsingDeltaSerialization = 0x4,
    };
}
