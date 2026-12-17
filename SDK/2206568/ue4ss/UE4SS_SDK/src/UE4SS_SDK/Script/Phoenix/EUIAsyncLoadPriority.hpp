#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUIAsyncLoadPriority : uint8
    {
        LoadingPriority_Low,
        LoadingPriority_Normal,
        LoadingPriority_AboveNormal,
        LoadingPriority_High,
        LoadingPriority_Critical,
    };
}
