// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UserStateUI__GetMoveJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UserStateUI::GetMoveJoyStickPos(UserStateUI *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0xc);
  __this->klass = *(void **)((int)method + 8);
  __this->monitor = pvVar1;
  return in_d0;
}
