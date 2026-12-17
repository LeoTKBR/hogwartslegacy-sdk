#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUIScreenType : uint8
    {
        UIST_Screen,
        UIST_NonModalTutorial,
        UIST_ModalTutorial,
        UIST_Popup,
    };
}
