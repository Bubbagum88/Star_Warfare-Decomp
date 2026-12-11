// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderCustomize___ctor (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42e8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::_ctor(UISliderCustomize *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9);
  puVar2 = (undefined1 *)((int)register0x00000054 + 0x10);
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    unaff_r4 = -0x14e2aa5f;
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,unaff_r7 << 2,unaff_r4 << 2);
  return;
}



// void UISliderCustomize__Create (UISliderCustomize_o* __this, UnitUI_o* ui, UISliderCustomize_UISliderStruct_o* sliderStruct, const MethodInfo* method);
// RVA 0x42e96c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Create
               (UISliderCustomize *__this,UnitUI *ui,UISliderCustomize_UISliderStruct *sliderStruct,
               void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + (((uint)sliderStruct & 0x7fffffff) >> 0x17 | (int)sliderStruct << 9);
  puVar2 = (undefined1 *)((int)register0x00000054 + 8);
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    unaff_r4 = -0x14e2aa5f;
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,0x961100e0,unaff_r4 << 2);
  return;
}



// void UISliderCustomize__Clear (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42ed68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Clear(UISliderCustomize *__this,void *method)

{
  code *in_r3;
  
  (*in_r3)(0x43f43c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderCustomize__SetScroller (UISliderCustomize_o* __this, float min, float max, float spacing, float beginOffset, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42eda4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScroller
               (UISliderCustomize *__this,float min,float max,float spacing,float beginOffset,
               UnityEngine_Rect rct,void *method)

{
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,3,0,in_cr8,in_cr13);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderCustomize__SetScrollerMinSpeed (UISliderCustomize_o* __this, int32_t min, const MethodInfo* method);
// RVA 0x42eed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScrollerMinSpeed(UISliderCustomize *__this,int min,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint in_r3;
  int unaff_r4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar4;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar6;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined1 auStack_10 [8];
  
  uVar3 = 0xe24dd018;
  puVar5 = auStack_10;
  while( true ) {
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr12);
    uVar3 = unaff_lr + (uVar3 ^ (uint)method);
    puVar5 = puVar5 + 0x70;
    while ((in_r3 & 0x40000000) != 0 && in_r3 * 4 != 0) {
      uVar3 = unaff_r4 >> 1;
      *(undefined4 *)(puVar5 + -4) = 0x43f462;
      *(undefined1 **)(puVar5 + -8) = puVar5;
      *(undefined4 *)(puVar5 + -0xc) = in_r12;
      *(int *)(puVar5 + -0x10) = unaff_r4;
      *(uint *)(puVar5 + -0x14) = in_r3;
      *(void **)(puVar5 + -0x18) = method;
      puVar5 = puVar5 + -0x18;
    }
    if ((in_r3 & 0x40000000) == 0 || in_r3 << 2 == 0) break;
    min = (int)*(char *)(min + in_r3);
    method = (void *)((int)(in_r3 << 2) >> 2);
  }
  *(short *)(in_r3 * 4 + 0x10) = (short)unaff_r4;
  *(short *)(in_r3 + 0xe) = (short)unaff_r4;
  *(short *)(in_r3 * 4 + 10) = (short)uVar3;
  *(undefined4 *)(puVar5 + -4) = 0x43fce2;
  *(undefined1 **)(puVar5 + -8) = puVar5;
  *(undefined4 *)(puVar5 + -0xc) = in_r12;
  *(undefined4 *)(puVar5 + -0x10) = 0xeb1da144;
  uVar4 = *(undefined4 *)(in_r3 << 2);
  *(short *)(in_r3 * 4 + 4) = (short)(in_r3 << 0xc);
  uVar2 = (undefined1)((min << 2) >> 0x11);
  *(undefined1 *)((int)method + 0x16) = uVar2;
  bVar1 = *(byte *)(min + 0xb);
  *(undefined1 *)(min + 0xb) = uVar2;
  *(undefined4 *)(puVar5 + -0x14) = 0x442c12;
  *(undefined1 **)(puVar5 + -0x18) = puVar5 + -0x10;
  *(undefined4 *)(puVar5 + -0x1c) = uVar4;
  *(uint *)(puVar5 + -0x20) = (uint)bVar1;
  *(uint *)(puVar5 + -0x24) = in_r3;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < (int)(in_r3 << 2)) {
      *(undefined4 *)min = uVar4;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)method + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar6 = func_0x004c2aac(0);
  uRam00000000 = 0;
  *(undefined4 *)(puVar5 + 0x298) = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar6,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar6 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// bool UISliderCustomize__GetScrollerMoving (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42eef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::GetScrollerMoving(UISliderCustomize *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UISliderCustomize__GetScrollerPos (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42ef18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderCustomize::GetScrollerPos(UISliderCustomize *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  coprocessor_movefromRt(10,0,0,in_cr1,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r5 + 0x130);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderCustomize__SetSelection (UISliderCustomize_o* __this, float index, const MethodInfo* method);
// RVA 0x42ef3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetSelection(UISliderCustomize *__this,float index,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint in_r2;
  uint in_r3;
  int unaff_r4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar4;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar6;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined1 auStack_10 [8];
  
  uVar3 = 0;
  puVar5 = auStack_10;
  while( true ) {
    puVar5 = puVar5 + 0x70;
    while ((in_r3 & 0x40000000) != 0 && in_r3 * 4 != 0) {
      uVar3 = unaff_r4 >> 1;
      *(undefined4 *)(puVar5 + -4) = 0x43f462;
      *(undefined1 **)(puVar5 + -8) = puVar5;
      *(undefined4 *)(puVar5 + -0xc) = in_r12;
      *(int *)(puVar5 + -0x10) = unaff_r4;
      *(uint *)(puVar5 + -0x14) = in_r3;
      *(uint *)(puVar5 + -0x18) = in_r2;
      puVar5 = puVar5 + -0x18;
    }
    if ((in_r3 & 0x40000000) == 0 || in_r3 << 2 == 0) break;
    method = (void *)(int)*(char *)((int)method + in_r3);
    in_r2 = (int)(in_r3 << 2) >> 2;
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr12);
    uVar3 = unaff_lr + (uVar3 ^ in_r2);
  }
  *(short *)(in_r3 * 4 + 0x10) = (short)unaff_r4;
  *(short *)(in_r3 + 0xe) = (short)unaff_r4;
  *(short *)(in_r3 * 4 + 10) = (short)uVar3;
  *(undefined4 *)(puVar5 + -4) = 0x43fce2;
  *(undefined1 **)(puVar5 + -8) = puVar5;
  *(undefined4 *)(puVar5 + -0xc) = in_r12;
  *(undefined4 *)(puVar5 + -0x10) = 0xeb1da144;
  uVar4 = *(undefined4 *)(in_r3 << 2);
  *(short *)(in_r3 * 4 + 4) = (short)(in_r3 << 0xc);
  uVar2 = (undefined1)(((int)method << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar2;
  bVar1 = *(byte *)((int)method + 0xb);
  *(undefined1 *)((int)method + 0xb) = uVar2;
  *(undefined4 *)(puVar5 + -0x14) = 0x442c12;
  *(undefined1 **)(puVar5 + -0x18) = puVar5 + -0x10;
  *(undefined4 *)(puVar5 + -0x1c) = uVar4;
  *(uint *)(puVar5 + -0x20) = (uint)bVar1;
  *(uint *)(puVar5 + -0x24) = in_r3;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < (int)(in_r3 << 2)) {
      *(undefined4 *)method = uVar4;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 - 0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar6 = func_0x004c2aac(0);
  uRam00000000 = 0;
  *(undefined4 *)(puVar5 + 0x298) = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar6,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar6 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// void UISliderCustomize__SetClipRect (UISliderCustomize_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x42ef90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetClipRect
               (UISliderCustomize *__this,float x,float y,float width,float height,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  coprocessor_movefromRt(10,0,0,in_cr1,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r5 + 0x130);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderCustomize__SetWidthFactor (UISliderCustomize_o* __this, float factor, const MethodInfo* method);
// RVA 0x42efe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetWidthFactor(UISliderCustomize *__this,float factor,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint in_r2;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar6;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined1 uStack00000000;
  
  if (unaff_r5 >> 1 != 0) {
    *(int *)(in_r2 + 8) = unaff_r5 >> 1;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr7);
    *(undefined4 *)((uint)(&uStack00000000 + in_r3) & unaff_r6 << 2) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = 0;
  puVar4 = (undefined4 *)(unaff_r7 << 8);
  while( true ) {
    uVar3 = unaff_lr + uVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x70);
    while ((in_r3 & 0x40000000) != 0 && in_r3 * 4 != 0) {
      uVar3 = unaff_r4 >> 1;
      *(undefined4 *)((int)register0x00000054 + -4) = 0x43f462;
      *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
      *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
      *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
      *(uint *)((int)register0x00000054 + -0x14) = in_r3;
      *(uint *)((int)register0x00000054 + -0x18) = in_r2;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    }
    if ((in_r3 & 0x40000000) == 0 || in_r3 << 2 == 0) break;
    puVar4 = (undefined4 *)(int)*(char *)((int)puVar4 + in_r3);
    in_r2 = (int)(in_r3 << 2) >> 2;
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr12);
    uVar3 = uVar3 ^ in_r2;
  }
  *(short *)(in_r3 * 4 + 0x10) = (short)unaff_r4;
  *(short *)(in_r3 + 0xe) = (short)unaff_r4;
  *(short *)(in_r3 * 4 + 10) = (short)uVar3;
  *(undefined4 *)((int)register0x00000054 + -4) = 0x43fce2;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
  *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1da144;
  uVar5 = *(undefined4 *)(in_r3 << 2);
  *(short *)(in_r3 * 4 + 4) = (short)(in_r3 << 0xc);
  uVar2 = (undefined1)(((int)puVar4 << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar2;
  bVar1 = *(byte *)((int)puVar4 + 0xb);
  *(undefined1 *)((int)puVar4 + 0xb) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x442c12;
  *(undefined1 **)((int)register0x00000054 + -0x18) =
       (undefined1 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar5;
  *(uint *)((int)register0x00000054 + -0x20) = (uint)bVar1;
  *(uint *)((int)register0x00000054 + -0x24) = in_r3;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < (int)(in_r3 << 2)) {
      *puVar4 = uVar5;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 - 0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar6 = func_0x004c2aac(0);
  uRam00000000 = 0;
  *(undefined4 *)((int)register0x00000054 + 0x298) = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar6,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar6 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// void UISliderCustomize__Draw (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42efe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Draw(UISliderCustomize *__this,void *method)

{
  undefined1 unaff_r6;
  
  *(undefined1 *)&__this->klass = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderCustomize__Destory (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42efec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Destory(UISliderCustomize *__this,void *method)

{
  void *extraout_r1;
  uint in_r2;
  int unaff_r5;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar1;
  int unaff_lr;
  char in_ZR;
  bool bVar2;
  undefined8 uVar3;
  undefined8 unaff_d15;
  undefined8 in_d28;
  undefined4 uStack00000010;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)auStack_10;
  if (in_ZR == '\0') {
    (*(code *)0x43ffe0)(0x84bffcc8,__this);
    uRamc25ffe64 = 0xe12fff32;
    bVar2 = true;
    uVar3 = VectorAdd(in_d28,unaff_d15,4,0);
    SatQ(uVar3,4,0);
    method = extraout_r1;
    in_r12 = extraout_r12;
  }
  else {
    uStack00000010 = unaff_r5 << 1;
    puVar1 = &uStack00000010;
    bVar2 = (int)(unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9)) < 0;
  }
  while (!bVar2) {
    *(undefined4 *)((int)puVar1 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar1 + -8) = puVar1;
    *(undefined4 *)((int)puVar1 + -0xc) = in_r12;
    *(undefined4 *)((int)puVar1 + -0x10) = 0xeb1d55a1;
    puVar1 = (undefined4 *)((int)puVar1 + -0x10);
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar2 = true;
  }
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)method + 0x30))();
  return;
}



// void UISliderCustomize__Update (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42f054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Update(UISliderCustomize *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r9;
  undefined4 in_r12;
  undefined1 *puVar2;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_s14;
  
  *(UISliderCustomize **)((int)method + (int)__this) = __this;
  *(undefined1 *)(in_r3 << 2) = (char)(undefined1 *)(in_r3 << 2);
  *(undefined4 *)(unaff_r9 + 0x40) = in_s14;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9);
  puVar2 = (undefined1 *)((int)register0x00000054 + 8);
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    unaff_r4 = -0x14e2aa5f;
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,0xa2341004,unaff_r4 << 2);
  return;
}



// bool UISliderCustomize__HandleInput (UISliderCustomize_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42f45c

/* WARNING: Instruction at (ram,0x0043f460) overlaps instruction at (ram,0x0043f45e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::HandleInput(UISliderCustomize *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar5;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  puVar4 = (undefined1 *)register0x00000054;
  while( true ) {
    while( true ) {
      *(undefined4 *)(puVar4 + -4) = 0x43f462;
      *(undefined1 **)(puVar4 + -8) = puVar4;
      *(undefined4 *)(puVar4 + -0xc) = in_r12;
      *(int *)(puVar4 + -0x10) = unaff_r4;
      *(float *)(puVar4 + -0x14) = touch.position.y;
      *(float *)(puVar4 + -0x18) = touch.position.x;
      if (((uint)touch.position.y & 0x40000000) == 0 || (int)touch.position.y * 4 == 0) break;
      __this = (UISliderCustomize *)(unaff_r4 >> 1);
      puVar4 = puVar4 + -0x18;
    }
    if (((uint)touch.position.y & 0x40000000) == 0 || (int)touch.position.y << 2 == 0) break;
    touch.fingerId = (int)*(char *)(touch.fingerId + (int)touch.position.y);
    touch.position.x = (float)(((int)touch.position.y << 2) >> 2);
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr12);
    __this = (UISliderCustomize *)(unaff_lr + ((uint)__this ^ (uint)touch.position.x));
    puVar4 = puVar4 + 0x58;
  }
  *(short *)((int)touch.position.y * 4 + 0x10) = (short)unaff_r4;
  *(short *)((int)touch.position.y + 0xe) = (short)unaff_r4;
  *(short *)((int)touch.position.y * 4 + 10) = (short)__this;
  *(undefined4 *)(puVar4 + -0x1c) = 0x43fce2;
  *(undefined1 **)(puVar4 + -0x20) = puVar4 + -0x18;
  *(undefined4 *)(puVar4 + -0x24) = in_r12;
  *(undefined4 *)(puVar4 + -0x28) = 0xeb1da144;
  uVar3 = *(undefined4 *)((int)touch.position.y << 2);
  *(short *)((int)touch.position.y * 4 + 4) = (short)((int)touch.position.y << 0xc);
  uVar2 = (undefined1)((touch.fingerId << 2) >> 0x11);
  *(undefined1 *)((int)touch.position.x + 0x16) = uVar2;
  bVar1 = *(byte *)(touch.fingerId + 0xb);
  *(undefined1 *)(touch.fingerId + 0xb) = uVar2;
  *(undefined4 *)(puVar4 + -0x2c) = 0x442c12;
  *(undefined1 **)(puVar4 + -0x30) = puVar4 + -0x28;
  *(undefined4 *)(puVar4 + -0x34) = uVar3;
  *(uint *)(puVar4 + -0x38) = (uint)bVar1;
  *(float *)(puVar4 + -0x3c) = touch.position.y;
  if (!SCARRY4((int)touch.position.y << 2,0x74)) {
    if (-1 < (int)touch.position.y << 2) {
      *(undefined4 *)touch.fingerId = uVar3;
      iVar5 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)touch.position.x + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar5 = func_0x004c2aac(0);
  uRam00000000 = 0;
  *(undefined4 *)(puVar4 + 0x280) = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar5,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar5 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return SUB41(iVar5 >> 0x1f,0);
}



// void UISliderCustomize__HandleEvent (UISliderCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42f518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::HandleEvent
               (UISliderCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  void *in_r12;
  undefined1 *puVar2;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  control->klass = in_r12;
  *(int *)((unaff_r4 >> 1) * 8) = (unaff_r4 >> 1) << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((unaff_r7 & 0x7fffffff) >> 0x17 | unaff_r7 << 9);
  puVar2 = (undefined1 *)((int)register0x00000054 + 0xc);
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    unaff_r4 = -0x14e2aa5f;
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(void **)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,unaff_r7 << 2,unaff_r4 << 2);
  return;
}



