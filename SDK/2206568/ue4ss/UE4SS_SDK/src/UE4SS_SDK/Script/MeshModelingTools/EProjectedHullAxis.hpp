#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EProjectedHullAxis : int32
    {
        X,
        Y,
        Z,
        SmallestBoxDimension,
        SmallestVolume,
    };
}
