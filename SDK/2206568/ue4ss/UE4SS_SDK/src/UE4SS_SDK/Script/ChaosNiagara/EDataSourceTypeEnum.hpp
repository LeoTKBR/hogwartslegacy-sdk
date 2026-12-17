#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDataSourceTypeEnum : uint8
    {
        ChaosNiagara_DataSourceType_Collision,
        ChaosNiagara_DataSourceType_Breaking,
        ChaosNiagara_DataSourceType_Trailing,
    };
}
