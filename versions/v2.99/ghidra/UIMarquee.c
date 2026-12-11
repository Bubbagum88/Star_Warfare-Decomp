// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMarquee___ctor (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x413fdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::_ctor(UIMarquee *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r4 = 0xe3a02000;
  unaff_r4[1] = in_r2;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r6;
  unaff_r4[4] = unaff_r7;
  return;
}



// void UIMarquee__Create (UIMarquee_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x414064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Create(UIMarquee *__this,UnitUI *ui,void *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar5;
  float fVar6;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xe1a00005;
  puStack_1c = (undefined1 *)&uStack_14;
  iVar1 = (int)&uStack_14 + (((int)__this >> 0x20) + 8U >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  uStack_18 = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)ui << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0,0xe1a00005);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar2 = (float)func_0x00ae9118(&uStack_14,0);
    fVar5 = (float)func_0x00ae9298(&uStack_14,0);
    fVar6 = unaff_r4[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack_14,0);
    fVar4 = (float)func_0x00ae92b8(&uStack_14,0);
    fVar2 = (fVar2 + fVar5) - fVar6 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar2 = (float)func_0x00ae9118(&uStack_14,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack_14,0);
    fVar4 = (float)func_0x00ae92b8(&uStack_14,0);
    fVar2 = fVar2 + fVar5 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_1c,fVar2,fVar3 + fVar4 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,puStack_1c);
  return;
}



// void UIMarquee__SetVelocity (UIMarquee_o* __this, float velocity, float min, float max, const MethodInfo* method);
// RVA 0x414150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetVelocity(UIMarquee *__this,float velocity,float min,float max,void *method)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_r2;
  int in_r3;
  UIControlVisible *__this_00;
  int unaff_r7;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar5;
  float fVar6;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  coprocessor_load(0,in_cr0,unaff_r11 + 0x10);
  __this_00 = (UIControlVisible *)(in_r3 * 4);
  *(undefined1 *)((int)__this_00 >> 0xe) = (char)(undefined1 *)((int)__this_00 >> 0xe);
  uVar1 = *(ushort *)(unaff_r7 + 0x16);
  *(char *)(in_r2 + 0xe) = (char)__this;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,(float)__this + unaff_s18 * unaff_s16,
                             (float)(uint)uVar1 + velocity * unaff_s16,0);
  if (__this_00[1].monitor == (void *)0x2) {
    fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = (float)func_0x00ae9298(&uStack00000000,0);
    fVar6 = __this_00[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar4 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar2 = (fVar2 + fVar5) - fVar6 * unaff_s16;
  }
  else {
    if (__this_00[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = __this_00[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar4 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar2 = fVar2 + fVar5 * unaff_s16;
  }
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_88 + 0x80,fVar2,fVar3 + fVar4 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(__this_00,0,position,&uStack00000000);
  return;
}



// void UIMarquee__Clear (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41415c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Clear(UIMarquee *__this,void *method)

{
  undefined1 *puVar1;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  puVar1 = (undefined1 *)(uint)*(ushort *)(in_r2 + 0x20);
  do {
    *puVar1 = (char)puVar1;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    puVar1 = (undefined1 *)(in_r2 + unaff_r4);
  } while( true );
}



// void UIMarquee__Add (UIMarquee_o* __this, UIMarquee_UINumIcon_o* control, const MethodInfo* method);
// RVA 0x414224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Add(UIMarquee *__this,UIMarquee_UINumIcon *control,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee__Show (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4142fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Show(UIMarquee *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  uStack_14 = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0,0x1c);
  if (iRame1a00040 == 2) {
    fVar4 = (float)func_0x00ae9118(auStack_10,0);
    fVar5 = (float)func_0x00ae9298(auStack_10,0);
    fVar1 = fRame1a00054;
    fVar2 = (float)func_0x00ae9138(auStack_10,0);
    fVar3 = (float)func_0x00ae92b8(auStack_10,0);
    fVar1 = (fVar4 + fVar5) - fVar1 * unaff_s16;
  }
  else {
    if (iRame1a00040 != 0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(auStack_10,0);
    fVar4 = fRame1a00054;
    fVar2 = (float)func_0x00ae9138(auStack_10,0);
    fVar3 = (float)func_0x00ae92b8(auStack_10,0);
    fVar1 = fVar1 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_18,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe1a00004,0,position,puStack_18);
  return;
}



// void UIMarquee__Hide (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00424c50) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Hide(UIMarquee *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined1 uStack000000f4;
  undefined1 auStack_10 [8];
  
  iRame1a00080 = unaff_r7;
  *(undefined4 *)(in_r2 + 0x70) = 0xe1a00004;
  coprocessor_load(6,in_cr6,&uStack000000f4 + unaff_lr);
  coprocessor_function(0,1,3,in_cr3,in_cr8,in_cr8);
  *(undefined1 **)((int)(auStack_10 + unaff_lr) * 2) = auStack_10 + unaff_lr;
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee__Draw (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414380
// (no function at this address)

// void UIMarquee__Destory (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4144d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Destory(UIMarquee *__this,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 4) = unaff_r7;
  return;
}



// void UIMarquee__SetClipRect (UIMarquee_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x414634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetClipRect(UIMarquee *__this,float x,float y,float width,float height,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIMarquee__GetSelection (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414684
// (no function at this address)

// float UIMarquee__GetVelocity (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41468c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetVelocity(UIMarquee *__this,void *method)

{
  uint in_r2;
  int in_r3;
  int unaff_r5;
  undefined4 in_r12;
  uint uVar1;
  int unaff_lr;
  
  uVar1 = in_r2 & ((uint)__this >> 0x13 | (int)__this << 0xd);
  *(undefined4 *)(uVar1 - 4) = 0x424386;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_r12;
  *(int *)(uVar1 - 0x10) = in_r3 << 1;
  *(int *)(uVar1 - 0x14) = unaff_r5 >> 0xb;
  *(int *)((unaff_lr + in_r3 * 8) * 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIMarquee__GetMarqueePos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetMarqueePos(UIMarquee *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    *(undefined1 *)(in_r2 * 3) = (char)(undefined1 *)(in_r2 * 3);
  } while( true );
}



// float UIMarquee__GetMarqueeMaxPos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41469c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetMarqueeMaxPos(UIMarquee *__this,void *method)

{
  uint in_r2;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  uint uVar1;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  if ((in_r2 & 0x7fffffff) >> 7 == 0) {
    uVar1 = in_r2 & (in_r2 & 0x7fffffff) >> 0x1a;
    *(undefined4 *)(uVar1 - 4) = 0x424386;
    *(uint *)(uVar1 - 8) = uVar1;
    *(undefined4 *)(uVar1 - 0xc) = in_r12;
    *(int *)(uVar1 - 0x10) = unaff_r6;
    *(int *)(uVar1 - 0x14) = unaff_r5 >> 0xb;
    *(int *)((unaff_lr + unaff_r6 * 4) * 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee__SetSelection (UIMarquee_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4146a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetSelection(UIMarquee *__this,int index,void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr2);
  coprocessor_moveto(10,1,0,(int)method - (int)__this,in_cr0,in_cr5);
  coprocessor_store(0,in_cr1,((int)method - (int)__this) + 0x200);
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    *(undefined1 *)((int)method + unaff_r4) = (char)(undefined1 *)((int)method + unaff_r4);
  } while( true );
}



// void UIMarquee__SetMarquee (UIMarquee_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x4146c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetMarquee(UIMarquee *__this,float min,float max,float spacing,void *method)

{
  code *UNRECOVERED_JUMPTABLE;
  int in_r3;
  int unaff_r5;
  int unaff_lr;
  
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (unaff_lr + (*(uint *)(in_r3 + 100) >> 0xc),*(undefined4 *)(unaff_r5 + 0x50));
  return;
}



// void UIMarquee__Play (UIMarquee_o* __this, float velocity, float acceleration, int32_t dest, const MethodInfo* method);
// RVA 0x4146d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Play(UIMarquee *__this,float velocity,float acceleration,int dest,void *method)

{
  undefined1 *puVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  
  *(int *)(unaff_r4 + 0x7c) = unaff_r7;
  *(int *)((int)method + 0x70) = unaff_r4;
  puVar1 = &uStack00000000 + unaff_lr;
  coprocessor_load(6,in_cr6,puVar1 + 0x104);
  coprocessor_function(0,1,3,in_cr3,in_cr8,in_cr8);
  *(undefined1 **)((int)puVar1 * 2) = puVar1;
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee__Stop (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4146e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Stop(UIMarquee *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int in_r3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar5;
  float fVar6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  uVar4 = (uint)(&uStack00000000 + in_r3) & (int)unaff_r6 << 6;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 **)((int)(&uStack00000000 + (((int)(uVar4 << 1) >> 0x20) + 8U >> 1)) * 2) =
       &uStack00000000 + (((int)(uVar4 << 1) >> 0x20) + 8U >> 1);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(uVar4 << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar1 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = (float)func_0x00ae9298(&uStack00000000,0);
    fVar6 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar3 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar1 = (fVar1 + fVar5) - fVar6 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar3 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar1 = fVar1 + fVar5 * unaff_s16;
  }
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_88 + 0x80,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,&uStack00000000);
  return;
}



// void UIMarquee__Update (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x414700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Update(UIMarquee *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_r3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar4;
  float fVar5;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  
  puStack_34 = auStack_2c;
  *(undefined4 *)((int)unaff_r6 + 4) = 0xeb1e6aea;
  *(int *)(in_r3 + ((int)method >> 1)) = (int)method >> 1;
  uStack_30 = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             in_s0 * unaff_s16 + -1.9151517e+26,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar1 = (float)func_0x00ae9118(auStack_2c,0);
    fVar4 = (float)func_0x00ae9298(auStack_2c,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(auStack_2c,0);
    fVar3 = (float)func_0x00ae92b8(auStack_2c,0);
    fVar1 = (fVar1 + fVar4) - fVar5 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(auStack_2c,0);
    fVar4 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(auStack_2c,0);
    fVar3 = (float)func_0x00ae92b8(auStack_2c,0);
    fVar1 = fVar1 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_34,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,puStack_34);
  return;
}



// bool UIMarquee__HandleInput (UIMarquee_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x414c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMarquee::HandleInput(UIMarquee *__this,UITouchInner touch,void *method)

{
  undefined1 unaff_r7;
  
  return (bool)unaff_r7;
}



// void UIMarquee__HandleEvent (UIMarquee_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x414cb4
// (no function at this address)

