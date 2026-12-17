#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECompressionError
    {
        None,
        FailedToReadZip,
        FailedToExtractFile,
        FailedToWriteFile,
    };
}
