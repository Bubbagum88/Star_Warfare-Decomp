// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIJoystickButton__get_Rect (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfa9a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIJoystickButton::get_Rect(UIJoystickButton *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}
