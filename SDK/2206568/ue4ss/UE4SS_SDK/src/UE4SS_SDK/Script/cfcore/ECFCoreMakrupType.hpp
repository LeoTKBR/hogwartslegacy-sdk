#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreMakrupType : uint8
    {
        PlaceHolderDoNotUse,
        WysiwygHtml,
        PlainText,
        BBCode,
        Creole,
        Markdown,
        RawHtml,
        StandardBBCode = 0x8,
        RawCSS,
    };
}
