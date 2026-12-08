// UserStateUI.JoyStickUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserStateUI_JoyStickUI___ctor (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.JoyStickUI::_ctor(UserStateUI_JoyStickUI *__this,void *method)

{
  return;
}



// UnityEngine_Vector2_o UserStateUI_JoyStickUI__get_MoveJoyStickCenter (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UserStateUI.JoyStickUI::get_MoveJoyStickCenter(UserStateUI_JoyStickUI *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x10);
  __this->klass = *(void **)((int)method + 0xc);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UserStateUI_JoyStickUI__set_MoveJoyStickCenter (UserStateUI_JoyStickUI_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x239c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.JoyStickUI::set_MoveJoyStickCenter
               (UserStateUI_JoyStickUI *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this-><MoveJoyStickCenter>k__BackingField).x = (float)method;
  (__this-><MoveJoyStickCenter>k__BackingField).y = in_r2;
  return;
}



// UnityEngine_Vector2_o UserStateUI_JoyStickUI__get_ShootJoyStickCenter (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UserStateUI.JoyStickUI::get_ShootJoyStickCenter(UserStateUI_JoyStickUI *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x18);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UserStateUI_JoyStickUI__set_ShootJoyStickCenter (UserStateUI_JoyStickUI_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x239c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.JoyStickUI::set_ShootJoyStickCenter
               (UserStateUI_JoyStickUI *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this-><ShootJoyStickCenter>k__BackingField).x = (float)method;
  (__this-><ShootJoyStickCenter>k__BackingField).y = in_r2;
  return;
}



// float UserStateUI_JoyStickUI__get_Radius (UserStateUI_JoyStickUI_o* __this, const MethodInfo* method);
// RVA 0x239ca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.JoyStickUI::get_Radius(UserStateUI_JoyStickUI *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UserStateUI_JoyStickUI__set_Radius (UserStateUI_JoyStickUI_o* __this, float value, const MethodInfo* method);
// RVA 0x239cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.JoyStickUI::set_Radius(UserStateUI_JoyStickUI *__this,float value,void *method)

{
  __this-><Radius>k__BackingField = (float)method;
  return;
}



