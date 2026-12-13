// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIComboBox__HandleInput (UIComboBox_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x49c2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox::HandleInput(UIComboBox *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xb,0,in_cr2,in_cr13,in_cr8);
  bVar1 = *(byte *)((int)touch.position.y + touch.fingerId);
  *(int *)((int)touch.position.y * 4 + 0xc) = (int)touch.position.y * 4;
  iRam000001e8 = (int)touch.position.y << 2;
  *(uint *)((int)touch.position.y + 0xf4) = (uint)bVar1;
  *(int *)((int)touch.position.x + 0xf4) = (int)touch.position.y << 2;
  *(char *)((int)touch.position.y * 4 + 0x20) = (char)((int)touch.position.y << 2);
  return SUB41((int)touch.position.y * 4,0);
}
