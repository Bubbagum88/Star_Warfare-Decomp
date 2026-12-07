// UserStateUI.JoyStickUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UserStateUI_JoyStickUI___ctor (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239c70

void UserStateUI.JoyStickUI::_ctor(void)

{
  return;
}



// UnityEngine_Vector2_o UserStateUI_JoyStickUI__get_MoveJoyStickCenter (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239c78

void UserStateUI.JoyStickUI::get_MoveJoyStickCenter(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *param_1 = *(undefined4 *)(param_2 + 0xc);
  param_1[1] = uVar1;
  return;
}



// void UserStateUI_JoyStickUI__set_MoveJoyStickCenter (UserStateUI_JoyStickUI_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x239c84

void UserStateUI.JoyStickUI::set_MoveJoyStickCenter
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



// UnityEngine_Vector2_o UserStateUI_JoyStickUI__get_ShootJoyStickCenter (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239c90

void UserStateUI.JoyStickUI::get_ShootJoyStickCenter(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *(undefined4 *)(param_2 + 0x14);
  param_1[1] = uVar1;
  return;
}



// void UserStateUI_JoyStickUI__set_ShootJoyStickCenter (UserStateUI_JoyStickUI_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x239c9c

void UserStateUI.JoyStickUI::set_ShootJoyStickCenter
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}



// float UserStateUI_JoyStickUI__get_Radius (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239ca8

undefined4 UserStateUI.JoyStickUI::get_Radius(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void UserStateUI_JoyStickUI__set_Radius (UserStateUI_JoyStickUI_o* __this, float value, const MethodInfo* method);
// RVA 0x239cac

void UserStateUI.JoyStickUI::set_Radius(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



