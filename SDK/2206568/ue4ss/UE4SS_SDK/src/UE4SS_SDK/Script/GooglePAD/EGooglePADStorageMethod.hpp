#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGooglePADStorageMethod : uint8
    {
        AssetPack_STORAGE_FILES,
        AssetPack_STORAGE_APK,
        AssetPack_STORAGE_UNKNOWN,
        AssetPack_STORAGE_NOT_INSTALLED,
    };
}
