#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECalloutType : uint8
    {
        Interact,
        Interact_Blip_Action,
        Interact_Blip_Action_Descriptor,
        Interact_Blip_Descriptor,
        Interact_NoBlip_Action,
    };
}
