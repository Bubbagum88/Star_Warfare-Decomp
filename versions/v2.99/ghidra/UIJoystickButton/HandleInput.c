// UIJoystickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIJoystickButton__HandleInput (UIJoystickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x406444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIJoystickButton::HandleInput(UIJoystickButton *__this,UITouchInner touch,void *method)

{
  *(short *)(touch.fingerId + 0x28) = (short)__this;
  return SUB41(__this,0);
}
