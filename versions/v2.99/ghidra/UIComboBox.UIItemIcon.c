// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIComboBox_UIItemIcon___ctor (UIComboBox_UIItemIcon_o* __this, UIComboBox_o* combo, const MethodInfo* method);
// RVA 0x498b5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::_ctor(UIComboBox_UIItemIcon *__this,UIComboBox *combo,void *method)

{
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72f01 == '\0') {
    func_0x00b9583c(0x2d06);
    cRam00e72f01 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_textOffsetLeftTop).x = fStack_20;
  (__this->m_textOffsetLeftTop).y = fStack_1c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox_UIItemIcon__set_Rect (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x498cd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::set_Rect
               (UIComboBox_UIItemIcon *__this,UnityEngine_Rect value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox_UIItemIcon__SetParentEx (UIComboBox_UIItemIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x498edc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::SetParentEx(UIComboBox_UIItemIcon *__this,void *parent,void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// UnityEngine_Rect_o UIComboBox_UIItemIcon__get_Rect (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x49c2a8

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIComboBox.UIItemIcon::get_Rect(UIComboBox_UIItemIcon *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *extraout_r12;
  int in_r12;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(in_r12 + (get_Rect + 0x4c) * 0x8000);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// void UIComboBox_UIItemIcon__Draw (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x49c8e8

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::Draw(UIComboBox_UIItemIcon *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *in_r3;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float in_s0;
  float in_s1;
  undefined4 unaff_s18;
  
  in_r3[0x1d] = (int)(in_r3 + 1) * 4;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(in_s0 - in_s1 * in_s0,
                  in_r12 + (((uint)(unaff_r10 + ((*in_r3 << 2) >> 2) + -2 >> 1) >> 8) + 0x4c) *
                           0x8000);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// void UIComboBox_UIItemIcon__Destory (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x49c964

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x004ac020 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::Destory(UIComboBox_UIItemIcon *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  undefined8 in_d0;
  double dVar2;
  float fVar3;
  float in_s9;
  double in_d19;
  
  dVar2 = (double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),-(in_s9 * (float)in_d0)) + 1.125;
  fVar3 = (float)((ulonglong)dVar2 >> 0x20);
  fVar1 = (float)VectorSignedToFloat((int)(longlong)dVar2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr9,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - fVar3 * fVar1,fVar3,(int)SUB84(in_d19 - 1.125,0),
                  in_r12 + (((uint)__this >> 8) + 0x4c) * 0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// bool UIComboBox_UIItemIcon__HandleInput (UIComboBox_UIItemIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x49cd20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox.UIItemIcon::HandleInput
               (UIComboBox_UIItemIcon *__this,UITouchInner touch,void *method)

{
  uRame5950000 = 0;
  fRam00000000 = touch.position.x;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



