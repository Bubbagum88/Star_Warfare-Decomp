// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__set_Rect (UITextImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x522f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::set_Rect(UITextImage *__this,UnityEngine_Rect value,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int unaff_pc;
  undefined4 in_cr13;
  undefined1 auStack_14 [4];
  
  coprocessor_load(8,in_cr13,unaff_pc + 0x180);
  uVar1 = unaff_r6 + (uint)*(ushort *)((int)&(__this->m_Rect).m_XMin + 2) * 0x10000000 &
          (uint)auStack_14;
  *unaff_r7 = 0;
  *(uint *)(in_r3 + uVar1) = uVar1;
  uRam00000000 = 0;
  *(int *)((int)unaff_r7 + (int)method) = unaff_r10 + unaff_r6;
  return;
}
