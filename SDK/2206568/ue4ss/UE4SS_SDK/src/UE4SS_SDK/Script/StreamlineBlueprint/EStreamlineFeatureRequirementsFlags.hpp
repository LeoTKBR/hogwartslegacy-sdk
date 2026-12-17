#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStreamlineFeatureRequirementsFlags : uint8
    {
        None,
        D3D11Supported,
        D3D12Supported,
        VulkanSupported = 0x4,
        VSyncOffRequired = 0x8,
        HardwareSchedulingRequired = 0x10,
    };
}
