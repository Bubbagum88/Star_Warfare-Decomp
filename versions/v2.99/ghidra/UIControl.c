// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Rect_o UIControl__get_Rect (UIControl_o* __this, const MethodInfo* method);
// RVA 0x497f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIControl::get_Rect(UIControl *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 0x14);
  pvVar2 = *(void **)((int)method + 0x18);
  iVar3 = *(int *)((int)method + 0x1c);
  __this->klass = *(void **)((int)method + 0x10);
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  __this->m_Id = iVar3;
  return in_q0;
}



// void UIControl__set_Rect (UIControl_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x498060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Rect(UIControl *__this,UnityEngine_Rect value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  return;
}



// void UIControl__set_Enable (UIControl_o* __this, bool value, const MethodInfo* method);
// RVA 0x498f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Enable(UIControl *__this,bool value,void *method)

{
  __this->m_Enable = value;
  return;
}



// bool UIControl__get_Visible (UIControl_o* __this, const MethodInfo* method);
// RVA 0x49a098

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::get_Visible(UIControl *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIControl__set_Visible (UIControl_o* __this, bool value, const MethodInfo* method);
// RVA 0x49c200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Visible(UIControl *__this,bool value,void *method)

{
  __this->m_Visible = value;
  return;
}



// void UIControl__SetParent (UIControl_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x49c9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::SetParent(UIControl *__this,void *parent,void *method)

{
  __this->m_Parent = parent;
  return;
}



// void UIControl___ctor (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::_ctor(UIControl *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->m_Parent = (void *)0x0;
  __this->m_Id = 0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae90c0(&fStack_20,0,0,0,0,0);
  (__this->m_Rect).m_XMin = fStack_20;
  (__this->m_Rect).m_YMin = fStack_1c;
  (__this->m_Rect).m_Width = fStack_18;
  (__this->m_Rect).m_Height = fStack_14;
  __this->m_Visible = true;
  __this->m_Enable = true;
  return;
}



// int32_t UIControl__get_Id (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIControl::get_Id(UIControl *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteSet *__this_00;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  coprocessor_function(0xf,0xb,5,in_cr0,in_cr13,in_cr0);
  uVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  iVar3 = *(int *)(uVar1 + 0x34);
  if (iVar3 == 0) {
    return uVar1;
  }
  uVar4 = 0;
  while( true ) {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
    iVar3 = *(int *)(uVar1 + 0x34);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_00 = *(UISpriteSet **)(iVar3 + uVar4 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,SUB41(method,0),(void *)0x0);
    iVar3 = *(int *)(uVar1 + 0x34);
    uVar4 = uVar4 + 1;
  }
  return *(int *)(iVar3 + 0xc);
}



// void UIControl__set_Id (UIControl_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4a5608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::set_Id(UIControl *__this,int value,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)(value >> 0x20);
  iVar1 = func_0x00bcd4d4((uint)__this >> 8,*(undefined4 *)(*piVar3 + 0x18));
  if (iVar1 == 0) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e71f2c;
  if ((uint)piVar3[3] < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[6] = iVar1;
  if ((_DAT_00e72008 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72008,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72008;
  if ((uint)piVar3[3] < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[7] = iVar1;
  if ((_DAT_00e7200c != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e7200c,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e7200c;
  if ((uint)piVar3[3] < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[8] = iVar1;
  if ((_DAT_00e72010 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72010,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72010;
  if ((uint)piVar3[3] < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[9] = iVar1;
  if ((_DAT_00e71f44 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e71f44,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e71f44;
  if ((uint)piVar3[3] < 7) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[10] = iVar1;
  if ((_DAT_00e72014 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72014,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72014;
  if ((uint)piVar3[3] < 8) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xb] = iVar1;
  if ((_DAT_00e72018 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72018,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72018;
  if ((uint)piVar3[3] < 9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xc] = iVar1;
  if ((_DAT_00e7201c != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e7201c,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e7201c;
  if ((uint)piVar3[3] < 10) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xd] = iVar1;
  *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a4) = piVar3;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a8) = _DAT_00e72020;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2ac) = _DAT_00e72024;
  return;
}



// bool UIControl__get_Enable (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::get_Enable(UIControl *__this,void *method)

{
  return __this->m_Enable;
}



// void UIControl__SetClip (UIControl_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x4a5618

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::SetClip(UIControl *__this,UnityEngine_Rect clip_rect,void *method)

{
  int in_r2;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr15);
  *(int *)(in_r12 * 2) = in_r2;
  *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIControl__ClearClip (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::ClearClip(UIControl *__this,void *method)

{
  ushort uVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined1 uStack00000198;
  int in_stack_000001a0;
  int in_stack_000001a4;
  int in_stack_000001a8;
  undefined4 in_stack_000001b8;
  undefined1 uStack000001bc;
  undefined4 in_stack_000001f0;
  undefined4 in_stack_00000360;
  undefined1 auStack_24 [28];
  
  uVar1 = *(ushort *)((int)method + 0x28);
  *unaff_r7 = 0xeb18d829;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = (uint)uVar1;
  unaff_r7[4] = unaff_r5;
  unaff_r7[5] = unaff_r6;
  *(void **)(in_r12 * 0x2002) = method;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    in_r2 = in_r2 + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(in_r3 + (uint)uVar1 + in_r2));
  if (((int)(unaff_r7 + 6) * 0x80 & 0x80000000U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_24);
  uRam0000007b = (undefined1)in_stack_000001a8;
  *(short *)(in_stack_000001a4 + 0x36) = (short)in_stack_000001a4;
  *(short *)(in_stack_000001a0 + 0x32) = (short)in_stack_000001a4;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar2 = *(int *)(in_stack_000001a0 << 4);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar3 < 0 != ((uVar3 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar2 + 0x98) = 0xeb1184ab;
  }
  uVar3 = (uint)*(ushort *)(in_stack_000001a8 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001bc);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  if (iVar2 << 2 < 0) {
    uVar3 = 0;
  }
  else if (in_stack_000001a0 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = iVar2 * 0x40;
  *(int *)((iVar2 >> 1) * 2) = iVar2;
  if (iVar2 >> 1 == iVar2) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001f0);
    coprocessor_load(0xc,in_cr8,&uStack00000198);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000360;
    uRam0000000c = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001b8,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIControl__PtInRect (UIControl_o* __this, UnityEngine_Vector2_o pt, const MethodInfo* method);
// RVA 0x4a5640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::PtInRect(UIControl *__this,UnityEngine_Vector2 pt,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  UnitUI *in_r2;
  int in_r3;
  UISpriteSet *__this_00;
  void *pvVar2;
  int module;
  int unaff_r11;
  float fVar3;
  
  fVar3 = pt.x;
  pvVar2 = __this[1].klass;
  if (pvVar2 == (void *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  if (*(void **)((int)pvVar2 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    fVar3 = (float)func_0x00bbf534(uVar1,0);
  }
  module = *(int *)(unaff_r11 + 8);
  __this_00 = *(UISpriteSet **)((int)pvVar2 + (int)method * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    func_0x00bbf674(fVar3);
  }
  UISpriteSet::AddSprites(__this_00,in_r2,in_r3,module,(void *)0x0);
  return (bool)extraout_r0;
}



// void UIControl__Draw (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5a14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Draw(UIControl *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIControl__Update (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Update(UIControl *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIControl__Destory (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Destory(UIControl *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIControl__HandleInput (UIControl_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4a5a20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::HandleInput(UIControl *__this,UITouchInner touch,void *method)

{
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



