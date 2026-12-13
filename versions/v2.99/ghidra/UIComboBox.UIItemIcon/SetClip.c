// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon__SetClip (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x49c208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::SetClip
               (UIComboBox_UIItemIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  byte bVar1;
  uint in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int in_s4;
  int in_s6;
  
  *(char *)((uint)__this & in_r2) = (char)method;
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr7);
  coprocessor_function(0,0xb,0,in_cr2,in_cr13,in_cr8);
  bVar1 = *(byte *)(in_s4 + (int)clip_rect.m_XMin);
  *(int *)(in_s4 * 4 + 0xc) = in_s4 * 4;
  iRam000001e8 = in_s4 << 2;
  *(uint *)(in_s4 + 0xf4) = (uint)bVar1;
  *(int *)(in_s6 + 0xf4) = in_s4 << 2;
  *(char *)(in_s4 * 4 + 0x20) = (char)(in_s4 << 2);
  return;
}
