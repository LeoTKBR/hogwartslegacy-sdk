#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWandLinkInputType : uint8
    {
        LeftShoulderButton,
        RightShoulderButton,
        LeftTriggerButton,
        RightTriggerButton,
        LeftAndRightShoulderButton,
        LeftAndRightTriggerButton,
        RandomWingButton,
        LeftFaceButton,
        TopFaceButton,
        RightFaceButton,
        BottomFaceButton,
        RandomFaceButton,
    };
}
