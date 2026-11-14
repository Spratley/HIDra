#pragma once

#include "Core/HIDraCore.h"
#include "Defs/HIDraDefs.h"
#include "HIDraEnums.h"
#include "HIDraTypes.h"

// clang-format off

namespace HIDra
{
    inline void Flush() { return Core::GetInstance().Flush(); }

    // Keyboard
    inline bool GetKey(KeyCode keyCode)
    {
        HIDra_If_Enabled(HIDra_Keyboard, { return Core::GetInstanceConst().GetKeyboardHandler().GetKey(keyCode); })
        HIDra_If_Disabled(HIDra_Keyboard, HIDra_Unused(keyCode); return false;)
    }

    inline bool GetKeyDown(KeyCode keyCode)
    {
        HIDra_If_Enabled(HIDra_Keyboard, { return Core::GetInstanceConst().GetKeyboardHandler().GetKeyDown(keyCode); })
        HIDra_If_Disabled(HIDra_Keyboard, HIDra_Unused(keyCode); return false;)
    }

    inline bool GetKeyUp(KeyCode keyCode)
    {
        HIDra_If_Enabled(HIDra_Keyboard, { return Core::GetInstanceConst().GetKeyboardHandler().GetKeyUp(keyCode); })
        HIDra_If_Disabled(HIDra_Keyboard, HIDra_Unused(keyCode); return false;)
    }

    // Gamepad
    // TODO: Validate GamepadID

    inline float GetAxis(GamepadAxisID axis)
    {
        HIDra_If_Enabled(HIDra_GP_Generic, { return Core::GetInstanceConst().GetGamepadHandler().GetGenericGamepad().GetAxis(axis); })
        HIDra_If_Disabled(HIDra_GP_Generic, HIDra_Unused(axis); return 0.0f;)
    }

    inline float GetAxis(GamepadAxisID axis, GamepadID gamepadID)
    {
        HIDra_If_Enabled(HIDra_GP_Multiple, { return Core::GetInstanceConst().GetGamepadHandler().GetGamepad(gamepadID)->GetAxis(axis); })
        HIDra_If_Disabled(HIDra_GP_Multiple, HIDra_Unused(axis); HIDra_Unused(gamepadID); return 0.0f;)
    }

    inline Vec2f GetAxis2D(GamepadAxisID axis)
    {
        HIDra_If_Enabled(HIDra_GP_Generic, { return Core::GetInstanceConst().GetGamepadHandler().GetGenericGamepad().GetAxis2D(axis); })
        HIDra_If_Disabled(HIDra_GP_Generic, HIDra_Unused(axis); return Vec2f{};)
    }

    inline Vec2f GetAxis2D(GamepadAxisID axis, GamepadID gamepadID)
    {
        HIDra_If_Enabled(HIDra_GP_Multiple, { return Core::GetInstanceConst().GetGamepadHandler().GetGamepad(gamepadID)->GetAxis2D(axis); })
        HIDra_If_Disabled(HIDra_GP_Multiple, HIDra_Unused(axis); HIDra_Unused(gamepadID); return Vec2f{};)
    }

    inline bool GetButton(GamepadButtonFlags button)
    { 
        HIDra_If_Enabled(HIDra_GP_Generic, { return Core::GetInstanceConst().GetGamepadHandler().GetGenericGamepad().GetButton(button); })
        HIDra_If_Disabled(HIDra_GP_Generic, HIDra_Unused(button); return false;)
    }
    
    inline bool GetButton(GamepadButtonFlags button, GamepadID gamepadID)
    { 
        HIDra_If_Enabled(HIDra_GP_Multiple, { return Core::GetInstanceConst().GetGamepadHandler().GetGamepad(gamepadID)->GetButton(button); })
        HIDra_If_Disabled(HIDra_GP_Multiple, HIDra_Unused(button); HIDra_Unused(gamepadID); return false;)
    }
    
    inline bool GetButtonDown(GamepadButtonFlags button)
    { 
        HIDra_If_Enabled(HIDra_GP_Generic, { return Core::GetInstanceConst().GetGamepadHandler().GetGenericGamepad().GetButtonDown(button); })
        HIDra_If_Disabled(HIDra_GP_Generic, HIDra_Unused(button); return false;)
    }
    
    inline bool GetButtonDown(GamepadButtonFlags button, GamepadID gamepadID)
    { 
        HIDra_If_Enabled(HIDra_GP_Multiple, { return Core::GetInstanceConst().GetGamepadHandler().GetGamepad(gamepadID)->GetButtonDown(button); })
        HIDra_If_Disabled(HIDra_GP_Multiple, HIDra_Unused(button); HIDra_Unused(gamepadID); return false;)
    }
    
    inline bool GetButtonUp(GamepadButtonFlags button)
    { 
        HIDra_If_Enabled(HIDra_GP_Generic, { return Core::GetInstanceConst().GetGamepadHandler().GetGenericGamepad().GetButtonUp(button); })
        HIDra_If_Disabled(HIDra_GP_Generic, HIDra_Unused(button); return false;)
    }
    
    inline bool GetButtonUp(GamepadButtonFlags button, GamepadID gamepadID)
    { 
        HIDra_If_Enabled(HIDra_GP_Multiple, { return Core::GetInstanceConst().GetGamepadHandler().GetGamepad(gamepadID)->GetButtonUp(button); })
        HIDra_If_Disabled(HIDra_GP_Multiple, HIDra_Unused(button); HIDra_Unused(gamepadID); return false;)
    }
} // namespace HIDra

// clang-format on