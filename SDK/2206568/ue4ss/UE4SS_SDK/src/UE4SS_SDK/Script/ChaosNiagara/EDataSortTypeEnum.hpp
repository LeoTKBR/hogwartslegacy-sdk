#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDataSortTypeEnum : uint8
    {
        ChaosNiagara_DataSortType_NoSorting,
        ChaosNiagara_DataSortType_RandomShuffle,
        ChaosNiagara_DataSortType_SortByMassMaxToMin,
        ChaosNiagara_DataSortType_SortByMassMinToMax,
    };
}
