#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESlateDebuggingInputEvent
    {
        MouseMove,
        MouseEnter,
        MouseLeave,
        PreviewMouseButtonDown,
        MouseButtonDown,
        MouseButtonUp,
        MouseButtonDoubleClick,
        MouseWheel,
        TouchStart,
        TouchEnd,
        TouchForceChanged,
        TouchFirstMove,
        TouchMoved,
        DragDetected,
        DragEnter,
        DragLeave,
        DragOver,
        DragDrop,
        DropMessage,
        PreviewKeyDown,
        KeyDown,
        KeyUp,
        KeyChar,
        AnalogInput,
        TouchGesture,
        MotionDetected,
        MAX,
    };
}
