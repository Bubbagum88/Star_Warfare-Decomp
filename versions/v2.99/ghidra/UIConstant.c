// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIConstant___ctor (UIConstant_o* __this, const MethodInfo* method);
// RVA 0x49cfb8

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::_ctor(UIConstant *__this,void *method)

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



// System_String_o* UIConstant__FormatNum (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x49cfc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::FormatNum(void *__this,int val,void *method)

{
  void *arg0;
  System_String *pSVar1;
  int iStack_14;
  
  if (cRam00e72f03 == '\0') {
    func_0x00b9583c(0x2c21);
    cRam00e72f03 = '\x01';
  }
  iStack_14 = val;
  arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Format((void *)0x0,_DAT_00e71038,arg0,(void *)0x0);
  return pSVar1;
}



// void UIConstant__GotoShopAndCustomize (Il2CppObject* __this, uint8_t curScene, uint8_t phase, const MethodInfo* method);
// RVA 0x49d080

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::GotoShopAndCustomize(void *__this,byte curScene,byte phase,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r6;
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
  
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(in_s0 - in_s1 * in_s0,
                  in_r12 + (((uint)(unaff_r10 + ((unaff_r6 << 2) >> 2) + -2 >> 1) >> 8) + 0x4c) *
                           0x8000);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// uint8_t UIConstant__GetInitPhase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d12c

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIConstant::GetInitPhase(void *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  float in_s1;
  undefined4 unaff_s18;
  uint uStack00000018;
  int iStack00000020;
  undefined1 *puStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 *puStack0000003c;
  undefined4 uStack00000040;
  undefined1 uStack00000044;
  undefined1 *puStack0000004c;
  undefined4 uStack00000050;
  undefined1 uStack00000054;
  
  puStack0000004c = &uStack00000054;
  fVar1 = fRam00000004 / fRam00000004;
  coprocessor_store(0,in_cr0,0);
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr0);
  uStack00000050 = 0x4ad086;
  puStack0000003c = &uStack00000044;
  uStack00000040 = 0x4adb56;
  puStack00000028 = &uStack00000030;
  iStack00000020 = unaff_r6 << 2;
  _uStack00000030 = unaff_r5 * 0x20;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  uStack00000018 = unaff_r10 + (iStack00000020 >> 2) + -2 >> 1;
  uStack0000002c = 0x4ad776;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - in_s1 * fVar1,in_r12 + ((uStack00000018 >> 8) + 0x4c) * 0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// uint8_t UIConstant__GetCurrentScene (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d1b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIConstant::GetCurrentScene(void *__this,void *method)

{
  undefined4 in_r2;
  
  *GetCurrentScene = (char)GetCurrentScene;
  uRam00000000 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIConstant__ExitShopAndCustomize (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d244

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::ExitShopAndCustomize(void *__this,void *method)

{
  undefined4 in_r2;
  
  uRame5950000 = 0;
  uRam00000000 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIConstant__InitMessage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d324

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitMessage(void *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int in_r3;
  int unaff_r6;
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
  
  *(char *)((int)method * 2) = (char)method;
  *(char *)(in_r3 * 8) = (char)method;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(in_s0 - in_s1 * in_s0,
                  in_r12 + (((uint)(unaff_r10 + ((unaff_r6 << 2) >> 2) + -2 >> 1) >> 8) + 0x4c) *
                           0x8000);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// System_String_o* UIConstant__GetMessage (Il2CppObject* __this, int32_t index, const MethodInfo* method);
// RVA 0x49d440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetMessage(void *__this,int index,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr3;
  
  coprocessor_function(0,3,0,in_cr1,in_cr3,in_cr1);
  uRame59f022c = 0x2c;
  *GetCurrentScene = (char)GetCurrentScene;
  pvRam00000000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIConstant__InitScreenInfo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d4fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitScreenInfo(void *__this,void *method)

{
  undefined4 in_r2;
  
  uRame5950000 = 0;
  uRam00000000 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x49d770

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived(void *__this,UnityEngine_Rect rct,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *extraout_r12;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  
  fVar1 = rct.m_XMin;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - rct.m_YMin * fVar1,in_r12 + (((uint)__this >> 8) + 0x4c) * 0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// int32_t UIConstant__GetWidthForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x49da08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetWidthForScreenAdaptived(void *__this,int v,void *method)

{
  *(char *)__this = (char)__this;
  *GetCurrentScene = (char)GetCurrentScene;
  pvRam00000000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIConstant__GetHeightForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x49daac

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetHeightForScreenAdaptived(void *__this,int v,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r6;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float in_s0;
  float in_s1;
  undefined4 unaff_s18;
  
  *(char *)((int)__this << 4) = (char)__this;
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr0);
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(in_s0 - in_s1 * in_s0,
                  in_r12 + (((uint)(unaff_r10 + ((unaff_r6 << 2) >> 2) + -2 >> 1) >> 8) + 0x4c) *
                           0x8000);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// UnityEngine_Vector2_o UIConstant__GetPosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x49db50

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetPosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r6;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  undefined4 unaff_s18;
  
  fVar1 = v.x;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - v.y * fVar1,
                  in_r12 + (((uint)(unaff_r10 + ((unaff_r6 << 2) >> 2) + -2 >> 1) >> 8) + 0x4c) *
                           0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



// UnityEngine_Vector2_o UIConstant__GetReversePosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x49dcd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetReversePosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  int in_r2;
  
  uRamcb3e0180 = 0xe59f00c0;
  *(void **)(in_r2 * 0x40000) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived2 (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x49de40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived2(void *__this,UnityEngine_Rect rct,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r5;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r7;
  undefined8 in_d7;
  undefined8 uVar6;
  undefined8 in_d24;
  
  *(void **)__this = __this;
  *(undefined2 *)(unaff_r6 + 0x36) = 0x3f38;
  *(undefined2 *)(unaff_r7 + 0x34) = 0x30;
  uRam96540037 = 0xd4;
  iVar2 = *unaff_r5;
  iVar3 = unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[2];
  *(int *)(iVar2 + 100) = iVar3;
  puVar4 = (undefined4 *)-(iVar3 >> 0x1f);
  *(int *)in_r2 = in_r2;
  *(int *)(in_r2 + 4) = iVar2;
  *(undefined4 **)(in_r2 + 8) = puVar4;
  *(undefined4 **)(in_r2 + 0xc) = puVar5;
  *(int *)(in_r2 + 0x10) = in_r2 << 2;
  *(short *)(in_r2 + 0x3e) = (short)puVar4;
  *(short *)(iVar2 + 0x3c) = (short)puVar4;
  puVar1 = (undefined4 *)(iVar2 * 4);
  *puVar1 = 100;
  puVar1[1] = iVar2;
  puVar1[2] = puVar5;
  puVar1[3] = unaff_r6;
  *puVar5 = 100;
  puVar5[1] = puVar4;
  *puVar4 = 100;
  puVar4[1] = iVar2;
  puVar4[2] = puVar4;
  puVar4[3] = unaff_r6;
  puVar4[4] = 400;
  uVar6 = VectorAdd(in_d24,in_d7,4,1);
  uVar6 = SatQ(uVar6,4,1);
  uVar6 = VectorAdd(uVar6,in_d7,8,1);
  SatQ(uVar6,8,1);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4) = puVar5 + 2;
    ((undefined4 *)(iVar2 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (puVar4 == (undefined4 *)0x0) {
    *(short *)((int)puVar1 + 0x32) = (short)(iVar3 >> 0x1f) + 100;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(iVar2 * 4 + 0x28) = puVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UIConstant__GetRankName (Il2CppObject* __this, int32_t exp, const MethodInfo* method);
// RVA 0x49e004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetRankName(void *__this,int exp,void *method)

{
  int in_r3;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4ae00a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *(undefined4 *)(unaff_r6 + 0x34) = 0x23e04002;
    *(undefined4 *)(unaff_r6 + in_r3 * 4) = 0x23e04002;
    unaff_r6 = unaff_r6 + 0x60;
  } while( true );
}



// System_Collections_Generic_List_Weapon__o* UIConstant__GetRankWeapon (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e164

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIConstant::GetRankWeapon(void *__this,int rank,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 *puVar5;
  uint in_r3;
  undefined4 *unaff_r4;
  uint uVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar7;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d7;
  undefined8 uVar8;
  undefined8 in_d24;
  
  sVar4 = (short)__this;
  if (in_CY && !in_ZR) {
    in_r3 = 0x8c;
    puVar5 = (undefined4 *)0x230;
  }
  else {
    if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
      uVar2 = (undefined1)(in_r3 * 4);
      *(undefined1 *)(unaff_r6 + in_r3 * 4) = uVar2;
      *(undefined1 *)(in_r3 * 4 + -0x183fe089) = uVar2;
      uVar6 = (uint)method >> 0xb;
      iVar7 = (int)method * 4;
      method = &UNK_0098665c;
      _UNK_00986694 = (undefined2)uVar6;
                    /* WARNING: Read-only address (ram,0x00986694) is written */
      bVar1 = *(byte *)(in_r3 * 4 + 3);
      uRame3a0103a = _UNK_00986694;
      *(ushort *)(iVar7 + 0x24) = uVar3;
      uVar3 = (ushort)bVar1;
      *(ushort *)(in_r3 * 4 + 0x24) = uVar3;
      *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
      *(short *)(iVar7 + 0x34) = (short)(in_r3 << 2);
      *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
      unaff_r5 = puRam00000070;
      uVar6 = uRam0000006c;
      in_r3 = uRam00000068;
      *(uint *)(uRam00000068 + 100) = uRam0000006c;
      unaff_r4 = (undefined4 *)(uVar6 >> 0x1f);
                    /* WARNING: Read-only address (ram,0x0098665c) is written */
                    /* WARNING: Read-only address (ram,0x00986660) is written */
                    /* WARNING: Read-only address (ram,0x00986664) is written */
                    /* WARNING: Read-only address (ram,0x00986668) is written */
                    /* WARNING: Read-only address (ram,0x0098666c) is written */
      _UNK_0098665c = &UNK_0098665c;
      _UNK_00986660 = in_r3;
      puRam00986668 = unaff_r5;
      uRam0098666c = 0x2619970;
      _UNK_00986664 = unaff_r4;
    }
    *(short *)((int)method + 0x3e) = (short)unaff_r4;
    *(short *)(in_r3 + 0x3c) = (short)unaff_r4;
    method = (void *)0x64;
    puVar5 = (undefined4 *)(in_r3 * 4);
    *puVar5 = 100;
    puVar5[1] = in_r3;
    puVar5[2] = unaff_r5;
    puVar5[3] = unaff_r6;
    puVar5 = puVar5 + 4;
    *unaff_r5 = 100;
    unaff_r5[1] = unaff_r4;
    unaff_r5 = unaff_r5 + 2;
    *unaff_r4 = 100;
    unaff_r4[1] = in_r3;
    unaff_r4[2] = unaff_r4;
    unaff_r4[3] = unaff_r6;
    unaff_r4[4] = 400;
    uVar8 = VectorAdd(in_d24,in_d7,4,1);
    uVar8 = SatQ(uVar8,4,1);
    uVar8 = VectorAdd(uVar8,in_d7,8,1);
    SatQ(uVar8,8,1);
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_004ae782;
    sVar4 = 0;
    if (unaff_r4 != (undefined4 *)0x0) {
      *(undefined4 **)(in_r3 * 4 + 0x28) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (!SBORROW4((int)method,0x80)) {
    *(short *)((int)puVar5 + 0x22) = (short)method - sVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_004ae782:
  *(undefined4 *)(in_r3 * 4) = unaff_r5;
  ((undefined4 *)(in_r3 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIConstant__GetRankNeedTime (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e514

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedTime(void *__this,int rank,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_r3;
  undefined4 *puVar6;
  int unaff_r6;
  int unaff_r7;
  undefined8 in_d7;
  undefined8 uVar7;
  undefined8 in_d24;
  
  *(char *)(unaff_r7 + (int)__this) = (char)__this;
  _UNK_00986694 = (undefined2)((uint)method >> 0xb);
                    /* WARNING: Read-only address (ram,0x00986694) is written */
  uVar1 = (ushort)*(byte *)(in_r3 * 4 + 3);
  uRame3a0103a = _UNK_00986694;
  *(ushort *)((int)method * 4 + 0x24) = uVar1;
  *(ushort *)(in_r3 * 4 + 0x24) = uVar1;
  *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
  *(short *)((int)method * 4 + 0x34) = (short)(in_r3 << 2);
  *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
  puVar4 = puRam00000070;
  iVar3 = iRam0000006c;
  iVar2 = iRam00000068;
  *(int *)(iRam00000068 + 100) = iRam0000006c;
  puVar6 = (undefined4 *)-(iVar3 >> 0x1f);
                    /* WARNING: Read-only address (ram,0x0098665c) is written */
                    /* WARNING: Read-only address (ram,0x00986660) is written */
                    /* WARNING: Read-only address (ram,0x00986664) is written */
                    /* WARNING: Read-only address (ram,0x00986668) is written */
                    /* WARNING: Read-only address (ram,0x0098666c) is written */
  _UNK_0098665c = &UNK_0098665c;
  _UNK_00986660 = iVar2;
  puRam00986668 = puVar4;
  uRam0098666c = 0x2619970;
                    /* WARNING: Read-only address (ram,0x0098669a) is written */
  _UNK_0098669a = SUB42(puVar6,0);
  _UNK_00986664 = puVar6;
  *(undefined2 *)(iVar2 + 0x3c) = _UNK_0098669a;
  puVar5 = (undefined4 *)(iVar2 * 4);
  *puVar5 = 100;
  puVar5[1] = iVar2;
  puVar5[2] = puVar4;
  puVar5[3] = unaff_r6;
  *puVar4 = 100;
  puVar4[1] = puVar6;
  *puVar6 = 100;
  puVar6[1] = iVar2;
  puVar6[2] = puVar6;
  puVar6[3] = unaff_r6;
  puVar6[4] = 400;
  uVar7 = VectorAdd(in_d24,in_d7,4,1);
  uVar7 = SatQ(uVar7,4,1);
  uVar7 = VectorAdd(uVar7,in_d7,8,1);
  SatQ(uVar7,8,1);
  if (puVar6 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4) = puVar4 + 2;
    ((undefined4 *)(iVar2 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (puVar6 == (undefined4 *)0x0) {
    *(short *)((int)puVar5 + 0x32) = (short)(iVar3 >> 0x1f) + 100;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(iVar2 * 4 + 0x28) = puVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIConstant__GetRankNeedMithril (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e548

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedMithril(void *__this,int rank,void *method)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_r3;
  undefined4 *puVar6;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int in_r12;
  undefined8 in_d7;
  undefined8 uVar7;
  undefined8 in_d24;
  
  iVar4 = in_r12 + (int)__this * 0x10000;
  *(int *)(unaff_r5 + iVar4) = iVar4;
  *unaff_r7 = rank;
  unaff_r7[1] = (int)unaff_r7;
  _UNK_00986694 = (undefined2)((uint)rank >> 0xb);
                    /* WARNING: Read-only address (ram,0x00986694) is written */
  uVar1 = (ushort)*(byte *)(in_r3 * 4 + 3);
  uRame3a0103a = _UNK_00986694;
  *(ushort *)(rank * 4 + 0x24) = uVar1;
  *(ushort *)(in_r3 * 4 + 0x24) = uVar1;
  *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
  *(short *)(rank * 4 + 0x34) = (short)(in_r3 << 2);
  *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
  puVar3 = puRam00000070;
  iVar2 = iRam0000006c;
  iVar4 = iRam00000068;
  *(int *)(iRam00000068 + 100) = iRam0000006c;
  puVar6 = (undefined4 *)-(iVar2 >> 0x1f);
                    /* WARNING: Read-only address (ram,0x0098665c) is written */
                    /* WARNING: Read-only address (ram,0x00986660) is written */
                    /* WARNING: Read-only address (ram,0x00986664) is written */
                    /* WARNING: Read-only address (ram,0x00986668) is written */
                    /* WARNING: Read-only address (ram,0x0098666c) is written */
  _UNK_0098665c = &UNK_0098665c;
  _UNK_00986660 = iVar4;
  puRam00986668 = puVar3;
  uRam0098666c = 0x2619970;
                    /* WARNING: Read-only address (ram,0x0098669a) is written */
  _UNK_0098669a = SUB42(puVar6,0);
  _UNK_00986664 = puVar6;
  *(undefined2 *)(iVar4 + 0x3c) = _UNK_0098669a;
  puVar5 = (undefined4 *)(iVar4 * 4);
  *puVar5 = 100;
  puVar5[1] = iVar4;
  puVar5[2] = puVar3;
  puVar5[3] = unaff_r6;
  *puVar3 = 100;
  puVar3[1] = puVar6;
  *puVar6 = 100;
  puVar6[1] = iVar4;
  puVar6[2] = puVar6;
  puVar6[3] = unaff_r6;
  puVar6[4] = 400;
  uVar7 = VectorAdd(in_d24,in_d7,4,1);
  uVar7 = SatQ(uVar7,4,1);
  uVar7 = VectorAdd(uVar7,in_d7,8,1);
  SatQ(uVar7,8,1);
  if (puVar6 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar4 * 4) = puVar3 + 2;
    ((undefined4 *)(iVar4 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (puVar6 == (undefined4 *)0x0) {
    *(short *)((int)puVar5 + 0x32) = (short)(iVar2 >> 0x1f) + 100;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(iVar4 * 4 + 0x28) = puVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIConstant__GetRankDisCount (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e57c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIConstant::GetRankDisCount(void *__this,int rank,void *method)

{
  float fVar1;
  
  fVar1 = (float)(*(code *)0x4aec2c)(0,rank,__this);
  return fVar1;
}



// bool UIConstant__Is16By9 (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49e5d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIConstant::Is16By9(void *__this,void *method)

{
  undefined4 *puVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r5;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r7;
  undefined8 in_d7;
  undefined8 uVar6;
  undefined8 in_d24;
  
  *(undefined2 *)(unaff_r6 + 0x36) = 0x3f38;
  *(short *)(unaff_r7 + 0x34) = (short)(in_r3 << 2);
  *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
  iVar2 = *unaff_r5;
  iVar3 = unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[2];
  *(int *)(iVar2 + 100) = iVar3;
  puVar4 = (undefined4 *)-(iVar3 >> 0x1f);
  *(int *)in_r2 = in_r2;
  *(int *)(in_r2 + 4) = iVar2;
  *(undefined4 **)(in_r2 + 8) = puVar4;
  *(undefined4 **)(in_r2 + 0xc) = puVar5;
  *(int *)(in_r2 + 0x10) = in_r2 << 2;
  *(short *)(in_r2 + 0x3e) = (short)puVar4;
  *(short *)(iVar2 + 0x3c) = (short)puVar4;
  puVar1 = (undefined4 *)(iVar2 * 4);
  *puVar1 = 100;
  puVar1[1] = iVar2;
  puVar1[2] = puVar5;
  puVar1[3] = unaff_r6;
  *puVar5 = 100;
  puVar5[1] = puVar4;
  *puVar4 = 100;
  puVar4[1] = iVar2;
  puVar4[2] = puVar4;
  puVar4[3] = unaff_r6;
  puVar4[4] = 400;
  uVar6 = VectorAdd(in_d24,in_d7,4,1);
  uVar6 = SatQ(uVar6,4,1);
  uVar6 = VectorAdd(uVar6,in_d7,8,1);
  SatQ(uVar6,8,1);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4) = puVar5 + 2;
    ((undefined4 *)(iVar2 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (puVar4 == (undefined4 *)0x0) {
    *(short *)((int)puVar1 + 0x32) = (short)(iVar3 >> 0x1f) + 100;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(iVar2 * 4 + 0x28) = puVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49e62c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::_cctor(void *__this,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined *in_r2;
  uint in_r3;
  undefined4 *unaff_r4;
  uint uVar5;
  uint *unaff_r5;
  int unaff_r6;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined8 in_d7;
  undefined8 uVar9;
  undefined8 in_d24;
  
  iVar6 = (int)in_r2 * 4;
  if (((uint)in_r2 & 0x40000000) == 0 || iVar6 == 0) {
LAB_004ae6f4:
    bVar1 = *(byte *)((int)__this + 3);
    *(ushort *)(iVar6 + 0x24) = (ushort)bVar1;
    *(ushort *)(in_r3 * 4 + 0x24) = (ushort)bVar1;
    *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
    *(short *)(iVar6 + 0x34) = (short)(in_r3 << 2);
    *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
    in_r3 = *unaff_r5;
    uVar5 = unaff_r5[1];
    unaff_r5 = (uint *)unaff_r5[2];
    *(uint *)(in_r3 + 100) = uVar5;
    unaff_r4 = (undefined4 *)(uVar5 >> 0x1f);
    *(undefined **)in_r2 = in_r2;
    *(uint *)(in_r2 + 4) = in_r3;
    *(undefined4 **)(in_r2 + 8) = unaff_r4;
    *(uint **)(in_r2 + 0xc) = unaff_r5;
    *(int *)(in_r2 + 0x10) = (int)in_r2 << 2;
LAB_004ae728:
    *(short *)(in_r2 + 0x3e) = (short)unaff_r4;
    *(short *)(in_r3 + 0x3c) = (short)unaff_r4;
    in_r2 = (undefined *)0x64;
    puVar4 = (undefined4 *)(in_r3 * 4);
    *puVar4 = 100;
    puVar4[1] = in_r3;
    puVar4[2] = unaff_r5;
    puVar4[3] = unaff_r6;
    puVar4 = puVar4 + 4;
    *unaff_r5 = 100;
    unaff_r5[1] = (uint)unaff_r4;
    unaff_r5 = unaff_r5 + 2;
    *unaff_r4 = 100;
    unaff_r4[1] = in_r3;
    unaff_r4[2] = unaff_r4;
    unaff_r4[3] = unaff_r6;
    unaff_r4[4] = 400;
    uVar9 = VectorAdd(in_d24,in_d7,4,1);
    uVar9 = SatQ(uVar9,4,1);
    uVar9 = VectorAdd(uVar9,in_d7,8,1);
    SatQ(uVar9,8,1);
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_004ae782;
    sVar3 = 0;
    if (unaff_r4 != (undefined4 *)0x0) {
      *(undefined4 **)(in_r3 * 4 + 0x28) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    bVar7 = (in_r3 & 0x40000000) != 0;
    bVar8 = (in_r3 & 0x3fffffff) == 0;
    if (bVar7 && !bVar8) {
      *(undefined4 **)(unaff_r6 + 100) = unaff_r4;
      *(undefined4 **)(iVar6 + 0x60) = unaff_r4;
      bVar7 = (in_r3 & 0x40000000) != 0;
      bVar8 = (in_r3 & 0x3fffffff) == 0;
    }
    sVar3 = (short)(in_r3 << 2);
    if (!bVar7 || bVar8) {
      if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
        uVar2 = (undefined1)(in_r3 * 4);
        *(undefined1 *)(unaff_r6 + in_r3 * 4) = uVar2;
        *(undefined1 *)(iVar6 + -0xa8 + in_r3 * 4) = uVar2;
        uVar5 = (uint)in_r2 >> 0xb;
        iVar6 = (int)in_r2 << 2;
        in_r2 = &UNK_0098665c;
        _UNK_00986694 = (undefined2)uVar5;
                    /* WARNING: Read-only address (ram,0x00986694) is written */
        unaff_r5 = (uint *)0x68;
        __this = (void *)(in_r3 << 2);
        uRame3a0103a = _UNK_00986694;
        goto LAB_004ae6f4;
      }
      goto LAB_004ae728;
    }
    in_r3 = 0x8c;
    puVar4 = (undefined4 *)0x230;
  }
  if (!SBORROW4((int)in_r2,0x80)) {
    *(short *)((int)puVar4 + 0x22) = (short)in_r2 - sVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_004ae782:
  *(undefined4 *)(in_r3 * 4) = unaff_r5;
  ((undefined4 *)(in_r3 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



