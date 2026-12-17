#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBitmapHeaderVersion
    {
        BHV_BITMAPINFOHEADER,
        BHV_BITMAPV2INFOHEADER,
        BHV_BITMAPV3INFOHEADER,
        BHV_BITMAPV4HEADER,
        BHV_BITMAPV5HEADER,
    };
}
