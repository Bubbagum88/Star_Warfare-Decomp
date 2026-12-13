// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__Add (UITextImage_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x522f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Add(UITextImage *__this,UIControl *control,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int unaff_pc;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_14 [4];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(8,in_cr13,unaff_pc + 0x180);
  uVar1 = unaff_r6 + (uint)*(ushort *)((int)&(__this->m_Rect).m_XMin + 2) * 0x10000000 &
          (uint)auStack_14;
  *unaff_r7 = 0;
  *(uint *)(in_r3 + uVar1) = uVar1;
  uRam00000000 = 0;
  *(int *)((int)unaff_r7 + (int)control) = unaff_r10 + unaff_r6;
  return;
}
