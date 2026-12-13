// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetNumRect (UINumericButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x416990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumRect(UINumericButton *__this,UnityEngine_Rect rect,void *method)

{
  int *extraout_r2;
  int extraout_r3;
  int unaff_r6;
  int unaff_r8;
  
  func_0x005664e0(rect.m_XMin,__this);
  *(undefined4 *)(extraout_r3 + 0x30) = 0;
  do {
    extraout_r2[7] = (int)extraout_r2;
  } while (unaff_r6 << 1 == 0 || unaff_r6 << 1 < 0 != SCARRY4(unaff_r8 << 8,0x4270ad));
  *extraout_r2 = unaff_r6 << 3;
  extraout_r2[1] = extraout_r3;
  extraout_r2[2] = unaff_r6;
  return;
}
