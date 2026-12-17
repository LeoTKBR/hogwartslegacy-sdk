#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERenderSettingsCustomBlendDomainFormat
    {
        Default,
        ZeroToOne,
        NoIfZero,
        YesIfOne,
        OnlyNoIfZero,
        OnlyYesIfOne,
        OnlyNoIfNotOne,
        OnlyYesIfNotZero,
        HideIfDefault,
        Hide,
    };
}
