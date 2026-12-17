#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBPNLegalDocumentType : uint8
    {
        UNKNOWN,
        TERMS_OF_SERVICE,
        PRIVACY_POLICY,
        EULA,
        ONLINE_SERVICES_AGREEMENT,
        EPILEPSY_WARNING,
    };
}
