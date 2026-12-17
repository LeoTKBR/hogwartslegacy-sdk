#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreModsSearchSortField : uint8
    {
        None,
        Featured,
        Popularity,
        LastUpdated,
        Name,
        Author,
        TotalDownloads,
        Category,
        GameVersion,
        EarlyAccess,
        FeaturedReleased,
        ReleasedDate,
    };
}
