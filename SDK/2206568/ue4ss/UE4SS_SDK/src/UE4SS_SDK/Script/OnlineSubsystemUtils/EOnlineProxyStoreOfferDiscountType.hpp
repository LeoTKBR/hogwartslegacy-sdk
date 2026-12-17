#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOnlineProxyStoreOfferDiscountType : uint8
    {
        NotOnSale,
        Percentage,
        DiscountAmount,
        PayAmount,
    };
}
