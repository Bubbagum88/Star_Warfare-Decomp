// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x4a6da0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,void *method)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  uint uVar2;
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
  undefined1 auStack_24 [4];
  
  *unaff_r7 = 0xeb18d829;
  unaff_r7[1] = method;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = unaff_r4;
  unaff_r7[4] = unaff_r5;
  unaff_r7[5] = unaff_r6;
  *(UIStateManager **)(in_r12 * 0x2002) = stateMgr;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    method = (void *)((int)method + -0x41);
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(in_r3 + unaff_r4 + (int)method));
  if (((int)(unaff_r7 + 6) * 0x80 & 0x80000000U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_24);
  uRam0000007b = (undefined1)in_stack_000001a8;
  *(short *)(in_stack_000001a4 + 0x36) = (short)in_stack_000001a4;
  *(short *)(in_stack_000001a0 + 0x32) = (short)in_stack_000001a4;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_000001a0 << 4);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar2 = (uint)*(ushort *)(in_stack_000001a8 * 2);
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
  if (iVar1 << 2 < 0) {
    uVar2 = 0;
  }
  else if (in_stack_000001a0 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001f0);
    coprocessor_load(0xc,in_cr8,&uStack00000198);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000360;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001b8,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, int32_t buttonNum, const MethodInfo* method);
// RVA 0x4a6dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,int buttonNum,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = (void *)stateMgr[2].nPhasePrevious;
  pvVar2 = (void *)stateMgr[2].nPhaseCurrent;
  iVar3 = stateMgr[2].nPhaseNext;
  __this->klass = stateMgr[2].m_CachedPtr;
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  __this->m_Id = iVar3;
  return;
}



// void UIDialog__Create (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a6de8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Create(UIDialog *__this,void *method)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x40) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__createButton (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a7114
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004bebb8

// void UIDialog__SetScroller (UIDialog_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x4a7168

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScroller(UIDialog *__this,float min,float max,float spacing,void *method)

{
  int in_r2;
  int in_r12;
  
  *(int *)(in_r12 * 2) = in_r2;
  *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetScrollerRect (UIDialog_o* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4a71e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScrollerRect(UIDialog *__this,UnityEngine_Rect rct,void *method)

{
  *(char *)&__this->klass = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetSelection (UIDialog_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a7224
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004be33c

// void UIDialog__SetTextShowRect (UIDialog_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x4a7290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTextShowRect
               (UIDialog *__this,float x,float y,float width,float height,void *method)

{
  int in_r2;
  int *in_r3;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *unaff_r7;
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
  undefined1 uStack00000184;
  int in_stack_0000018c;
  int in_stack_00000190;
  int in_stack_00000194;
  undefined4 in_stack_000001a4;
  undefined1 uStack000001a8;
  undefined4 in_stack_000001dc;
  undefined4 in_stack_0000034c;
  undefined1 auStack_38 [48];
  
  *(char *)&__this->klass = (char)method;
  *unaff_r7 = 0xf;
  iVar1 = *in_r3;
  iVar2 = in_r3[1];
  *(short *)method = (short)((int)method >> 0x1f) + 8;
  *(void **)(in_r12 * 0x2002) = method;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    in_r2 = in_r2 + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(iVar1 + iVar2 + in_r2));
  if (((uint)unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_38);
  uRam0000007b = (undefined1)in_stack_00000194;
  *(short *)(in_stack_00000190 + 0x36) = (short)in_stack_00000190;
  *(short *)(in_stack_0000018c + 0x32) = (short)in_stack_00000190;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_0000018c << 4);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar3 < 0 != ((uVar3 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar3 = (uint)*(ushort *)(in_stack_00000194 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001a8);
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
  if (iVar1 << 2 < 0) {
    uVar3 = 0;
  }
  else if (in_stack_0000018c != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001dc);
    coprocessor_load(0xc,in_cr8,&uStack00000184);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_0000034c;
    uRam0000000c = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001a4,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIDialog__GetTextShowRect (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a72e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIDialog::GetTextShowRect(UIDialog *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 100);
  pvVar2 = *(void **)((int)method + 0x68);
  iVar3 = *(int *)((int)method + 0x6c);
  __this->klass = *(void **)((int)method + 0x60);
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  __this->m_Id = iVar3;
  return in_q0;
}



// void UIDialog__SetTipTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a72f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a7348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__AddDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a74dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r7;
  
  *unaff_r7 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a7594

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  int iVar7;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 uVar13;
  undefined4 unaff_s17;
  undefined1 auStack_28 [4];
  uint uStack_14;
  
  uStack_14 = (uint)module;
  puVar10 = &uStack_14;
  puVar11 = &uStack_14;
  if (in_ZR == '\0') {
    do {
      coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
      coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
      puVar11[8] = 0x4b8692;
      puVar11[7] = (uint)(puVar11 + 9);
      puVar11[6] = in_r12;
      puVar11[5] = *puVar11;
      puVar11[4] = uStack_14;
      puVar11[3] = (uint)(ui + 0x1198155);
      puVar11 = puVar11 + 3;
      coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    } while( true );
  }
  if (in_ZR == '\0') {
    *(short *)&ui->klass = (short)in_r12;
    uVar8 = uRame59be002;
    *(short *)&ui->klass = (short)in_r12;
    *unaff_r7 = (char)(in_r12 << 4);
    *(char *)(in_r12 * 2) = (char)uVar8;
    return;
  }
  if (in_ZR == '\0') {
    puVar10 = (uint *)auStack_28;
    *unaff_r7 = (char)unaff_r4;
    uVar5 = *(uint *)uStack_14;
    unaff_r4 = *(uint *)(uStack_14 + 4);
    *(short *)&ui->klass = (short)((int)ui >> 0x1f) + 8;
    uStack_14 = uVar5;
  }
  *(UnitUI **)(in_r12 * 0x2002) = ui;
  *(undefined4 *)((int)puVar10 + -4) = 0x4b9726;
  *(uint **)((int)puVar10 + -8) = puVar10;
  *(int *)((int)puVar10 + -0xc) = in_r12;
  *(uint *)((int)puVar10 + -0x10) = unaff_r4;
  *(undefined4 *)((int)puVar10 + -0x14) = 0xe1a05000;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    frame = frame + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(uStack_14 + unaff_r4 + frame));
  if (((uint)unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,(undefined1 *)((int)puVar10 + -0x14));
  iVar4 = *(int *)((int)puVar10 + 0x1b0);
  iVar7 = *(int *)((int)puVar10 + 0x1b8);
  uVar8 = *(undefined4 *)((int)puVar10 + 0x1c8);
  uRam0000007b = (undefined1)iVar7;
  uVar3 = (undefined2)*(int *)((int)puVar10 + 0x1b4);
  *(undefined2 *)(*(int *)((int)puVar10 + 0x1b4) + 0x36) = uVar3;
  *(undefined2 *)(iVar4 + 0x32) = uVar3;
  *(undefined4 *)((int)puVar10 + 0x1d0) = 0x4bbed6;
  *(undefined1 **)((int)puVar10 + 0x1cc) = (undefined1 *)((int)puVar10 + 0x1d4);
  *(undefined4 *)((int)puVar10 + 0x1c8) = uVar8;
  *(undefined4 *)((int)puVar10 + 0x1c4) = 0x1a050000;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar6 = *(int *)(iVar4 << 4);
  uVar5 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar5 < 0 != ((uVar5 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar6 + 0x98) = 0xeb1184ab;
  }
  uVar1 = *(ushort *)(iVar7 * 2);
  *(undefined4 *)((int)puVar10 + 0x1c0) = 0x4bc29e;
  *(undefined1 **)((int)puVar10 + 0x1bc) = (undefined1 *)((int)puVar10 + 0x1c4);
  *(undefined4 *)((int)puVar10 + 0x1b8) = uVar8;
  *(uint *)((int)puVar10 + 0x1b4) = (uint)uVar1;
  *(int *)((int)puVar10 + 0x1b0) = iVar6;
  *(int *)((int)puVar10 + 0x1ac) = iVar4;
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  uVar13 = *(undefined4 *)((int)puVar10 + 0x200);
  coprocessor_load(0,in_cr4,(undefined1 *)((int)puVar10 + 0x1cc));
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
  uVar8 = *(undefined4 *)((int)puVar10 + 0x1b4);
  uVar9 = *(undefined4 *)((int)puVar10 + 0x1c4);
  uVar12 = *(undefined4 *)((int)puVar10 + 0x1c8);
  if (iVar6 << 2 < 0) {
    uVar8 = 0;
  }
  else if (*(int *)((int)puVar10 + 0x1ac) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = iVar6 * 0x40;
  *(undefined4 *)((int)puVar10 + 0x1c8) = 0x4bd4e6;
  *(undefined1 **)((int)puVar10 + 0x1c4) = (undefined1 *)((int)puVar10 + 0x1cc);
  *(undefined4 *)((int)puVar10 + 0x1c0) = uVar9;
  *(int *)((int)puVar10 + 0x1bc) = *(int *)((int)puVar10 + 0x1b0) * 2;
  *(undefined4 *)((int)puVar10 + 0x1b8) = 0x1a000000;
  *(int *)((iVar6 >> 1) * 2) = iVar6;
  if (iVar6 >> 1 == iVar6) {
    *(undefined4 *)((int)puVar10 + 0x1b4) = 0x4bd9b2;
    *(undefined1 **)((int)puVar10 + 0x1b0) = (undefined1 *)((int)puVar10 + 0x1b8);
    *(undefined4 *)((int)puVar10 + 0x1ac) = uVar9;
    *(int *)((int)puVar10 + 0x1a8) = iVar6;
    coprocessor_load(0xc,in_cr8,(undefined1 *)((int)puVar10 + 0x1a8));
    uRam00000008 = *(undefined4 *)((int)puVar10 + 0x370);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    sVar2 = *(short *)(*(int *)((int)puVar10 + 0x36c) * 4 + -0x1e5ffffc);
    *(undefined4 *)((int)puVar10 + 0x37c) = 0x4be64a;
    *(undefined1 **)((int)puVar10 + 0x378) = (undefined1 *)((int)puVar10 + 0x380);
    *(undefined4 *)((int)puVar10 + 0x374) = uVar9;
    *(int *)((int)puVar10 + 0x370) = (int)sVar2;
    *(undefined4 *)((int)puVar10 + 0x36c) = 0xa0000000;
    *(undefined4 *)((int)puVar10 + 0x368) = 0xe1a00004;
    uRam0000000c = uVar8;
    uRam00000010 = CONCAT44(unaff_s17,uVar13);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,uVar12,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a764c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  int iVar1;
  undefined1 unaff_r4;
  int iVar2;
  uint uVar3;
  undefined1 *unaff_r7;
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
  undefined1 uStack00000194;
  int in_stack_0000019c;
  int in_stack_000001a0;
  int in_stack_000001a4;
  undefined4 in_stack_000001b4;
  undefined1 uStack000001b8;
  undefined4 in_stack_000001ec;
  undefined4 in_stack_0000035c;
  undefined1 auStack_28 [24];
  
  *unaff_r7 = unaff_r4;
  iVar1 = *(int *)(uint)module;
  iVar2 = ((int *)(uint)module)[1];
  *(short *)&ui->klass = (short)((int)ui >> 0x1f) + 8;
  *(UnitUI **)(in_r12 * 0x2002) = ui;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    frame = frame + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(iVar1 + iVar2 + frame));
  if (((uint)unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_28);
  uRam0000007b = (undefined1)in_stack_000001a4;
  *(short *)(in_stack_000001a0 + 0x36) = (short)in_stack_000001a0;
  *(short *)(in_stack_0000019c + 0x32) = (short)in_stack_000001a0;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_0000019c << 4);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar3 < 0 != ((uVar3 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar3 = (uint)*(ushort *)(in_stack_000001a4 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001b8);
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
  if (iVar1 << 2 < 0) {
    uVar3 = 0;
  }
  else if (in_stack_0000019c != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001ec);
    coprocessor_load(0xc,in_cr8,&uStack00000194);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_0000035c;
    uRam0000000c = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001b4,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a76f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,void *module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x4a7794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame
               (UIDialog *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,void *method
               )

{
  char unaff_r5;
  char *unaff_r7;
  undefined1 *in_r12;
  
  *unaff_r7 = unaff_r5 + -1;
  *in_r12 = 4;
  return;
}



// void UIDialog__AddBGImage (UIDialog_o* __this, UnityEngine_Rect_o rect, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x4a7840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGImage
               (UIDialog *__this,UnityEngine_Rect rect,UnitUI *ui,int frame,byte module,void *method
               )

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a7940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
                        void *method)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined1 *unaff_r7;
  int in_r12;
  
  *(short *)buttonId = (short)in_r12;
  uVar1 = *(undefined4 *)(unaff_r5 + -6);
  *(short *)buttonId = (short)in_r12;
  *unaff_r7 = (char)(in_r12 << 4);
  *(char *)(in_r12 * 2) = (char)uVar1;
  return;
}



// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
                        void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a7c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
                        void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r7;
  int in_r12;
  
  *unaff_r7 = unaff_r4;
  *(char *)(in_r12 * 2) = (char)ui;
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
                        void *method)

{
  *AddButton = (char)ui;
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4a7f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
                        int pressedFrame,int pressedModule,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  iVar1 = unaff_r6 >> 2;
  iVar2 = normalFrame * 4;
  *(undefined1 *)(normalFrame * 8) = 0;
  *(undefined1 *)(iVar1 * 2) = 0;
  if (iVar1 << 2 == 0 || iVar1 << 2 < 0 != SCARRY4(in_r12,(unaff_r7 + -5) * 0x10)) {
    *(undefined4 *)(*(byte *)((int)&__this->klass + 2) + 0xe1a05000) = 0xe1a05000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar1 + normalFrame * 0x10) = (char)*(undefined2 *)(iVar1 + 0x1a);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar1 << 2;
  do {
    *(undefined1 *)((int)__this << 3) = (char)(undefined1 *)((int)__this << 3);
  } while( true );
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x4a80d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
                        int pressedFrame,int pressedModule,int disableFrame,int disableModule,
                        void *method)

{
  *(char *)&__this->klass = (char)normalFrame;
  return;
}



// void UIDialog__SetButtonPosition (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a8320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonPosition(UIDialog *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  undefined1 *puVar1;
  int in_r3;
  int unaff_r6;
  int *in_r12;
  bool bVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int in_stack_00000004;
  
  bVar3 = CARRY4((uint)in_r12,SetButtonPosition << 4);
  puVar1 = (undefined1 *)(uint)*(ushort *)(unaff_r6 + 6);
  *(short *)buttonId = (short)SetButtonPosition;
  bVar2 = puVar1 == (undefined1 *)0x0;
  if (bVar3 && !bVar2) {
    bVar3 = CARRY4((uint)&uStack00000000,(uint)puVar1);
    puVar1 = &uStack00000000 + (int)puVar1;
    bVar2 = puVar1 == (undefined1 *)0x0;
  }
  if (bVar3 && !bVar2) {
    *(undefined1 **)puVar1 = puVar1;
    if (SCARRY4(in_stack_00000004,buttonId << 1)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *in_r12 = in_r3 << 2;
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    *(char *)(*(int *)(in_stack_00000004 + (*(int *)(in_r3 + 0x44) >> 1)) + 0x15) =
         (char)((int)*(undefined4 *)(in_r3 + 0x68) >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r3 * 2) = in_r12 + (int)&uStack00000000 * 0x400;
  if (in_r12 + (int)&uStack00000000 * 0x400 == (int *)0x0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x4a83e4
// (no function at this address)

// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a8460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText
               (UIDialog *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Behaviour *unaff_r4;
  void *unaff_r5;
  int unaff_r7;
  undefined1 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  coprocessor_function(0,0,0,in_cr1,in_cr1,in_cr0);
  software_hlt(0x1b);
  *(undefined1 *)((unaff_r7 - (int)unaff_r4) + 0x13) = unaff_r11;
  func_0x00b9583c(*(undefined4 *)((int)text * 0x40));
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled(unaff_r4,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      pvVar3 = unaff_r4[8].m_CachedPtr;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      bVar1 = extraout_r0 != (float)extraout_r0_00;
      if (bVar1) {
        unaff_r4[8].m_CachedPtr = (void *)0x0;
      }
      pvVar3 = extraout_r0_00;
      if (bVar1) {
        pvVar3 = (void *)0x0;
      }
      if (!bVar1) {
        pvVar3 = unaff_r4[8].m_CachedPtr;
      }
      unaff_r4[8].m_CachedPtr =
           (void *)((float)pvVar3 + (float)unaff_r4[3].m_CachedPtr * (float)unaff_r5);
    }
  }
  return;
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x4a853c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText
               (UIDialog *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Behaviour *unaff_r4;
  void *unaff_r5;
  undefined1 unaff_r11;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  software_hlt(0x1b);
  *(undefined1 *)((int)&font[1].monitor + 1) = unaff_r11;
  func_0x00b9583c(*(undefined4 *)((int)text * 0x40));
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled(unaff_r4,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      pvVar3 = unaff_r4[8].m_CachedPtr;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      bVar1 = extraout_r0 != (float)extraout_r0_00;
      if (bVar1) {
        unaff_r4[8].m_CachedPtr = (void *)0x0;
      }
      pvVar3 = extraout_r0_00;
      if (bVar1) {
        pvVar3 = (void *)0x0;
      }
      if (!bVar1) {
        pvVar3 = unaff_r4[8].m_CachedPtr;
      }
      unaff_r4[8].m_CachedPtr =
           (void *)((float)pvVar3 + (float)unaff_r4[3].m_CachedPtr * (float)unaff_r5);
    }
  }
  return;
}



// void UIDialog__SetButtonTextColor (UIDialog_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x4a8638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextColor
               (UIDialog *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  uint uVar1;
  int iVar2;
  int in_r3;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint in_r12;
  bool bVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 uStack00000000;
  int in_stack_0000000c;
  int in_stack_00000044;
  undefined4 in_stack_00000068;
  
  *(int *)(buttonId + 4) = (int)method >> 3;
  bVar4 = CARRY4(in_r12,(unaff_r7 + -3) * 0x10);
  uVar1 = (uint)*(ushort *)(unaff_r6 + 6);
  *(undefined2 *)buttonId = unaff_r4;
  bVar3 = uVar1 == 0;
  if (bVar4 && !bVar3) {
    bVar4 = CARRY4(uStack00000000,uVar1);
    uVar1 = uStack00000000 + uVar1;
    bVar3 = uVar1 == 0;
  }
  if (bVar4 && !bVar3) {
    *(uint *)uVar1 = uVar1;
    if (SCARRY4(in_stack_0000000c,buttonId << 1)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    SetButtonTextColor = in_r3 << 2;
    *(char *)(*(int *)(in_stack_0000000c + (in_stack_00000044 >> 1)) + 0x15) =
         (char)((int)in_stack_00000068 >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = in_r12 + uStack00000000 * 0x1000;
  *(int *)((int)&uStack00000000 + in_r3) = iVar2;
  if (iVar2 == 0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetButtonTextRect (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x4a8744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextRect(UIDialog *__this,int buttonId,UnityEngine_Rect rect,void *method)

{
  undefined1 *puVar1;
  int in_r3;
  undefined1 unaff_r4;
  undefined1 *unaff_r7;
  char in_OV;
  
  puVar1 = SetButtonTextRect;
  if (in_r3 < 0 != (bool)in_OV) {
    *unaff_r7 = unaff_r4;
  }
  *puVar1 = (char)in_r3;
  return;
}



// void UIDialog__SetButtonTextFont (UIDialog_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x4a8808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextFont(UIDialog *__this,int buttonId,System_String *font,void *method)

{
  int in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 uStack0000000c;
  void *pvStack00000010;
  undefined1 *puStack0000001c;
  undefined4 uStack00000020;
  undefined1 uStack00000024;
  
  *(int *)((int)__this * 4) = (int)__this << 1;
  *(short *)&font->klass = (short)in_r12 + (short)(in_r12 << 0xc);
  uStack00000020 = 0x4b84a6;
  puStack0000001c = &uStack00000024;
  pvStack00000010 = method;
  _uStack0000000c = font;
  puVar1 = (undefined4 *)&uStack0000000c;
  do {
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = method;
    puVar1[3] = font;
    puVar1 = puVar1 + 3;
  } while( true );
}



// void UIDialog__SetButtonTextAlignment (UIDialog_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x4a8884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextAlignment(UIDialog *__this,int buttonId,int type,void *method)

{
  undefined4 uVar1;
  undefined1 *unaff_r7;
  int in_r12;
  
  uVar1 = *(undefined4 *)method;
  *(short *)buttonId = (short)((int)__this << 1);
  *unaff_r7 = (char)((int)__this << 5);
  *(char *)(in_r12 * 2) = (char)uVar1;
  return;
}



// void UIDialog__SetTipText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x4a8900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipText
               (UIDialog *__this,System_String *font,System_String *text,UnityEngine_Color color,
               float width,void *method)

{
  int unaff_r4;
  int unaff_r5;
  char in_OV;
  undefined4 in_cr15;
  undefined1 uStack000000c4;
  
  coprocessor_store(0xf,in_cr15,&uStack000000c4);
  if ((int)text << 2 == 0 || (int)text << 2 < 0 != (bool)in_OV) {
    *(int *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 2)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(&text->klass + (int)method) = (char)text[1].start_char;
  *(void **)method = method;
  *(int *)((int)method + 4) = (int)text << 2;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a8ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,void *method)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  uint unaff_r7;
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
  undefined1 auStack_24 [4];
  
  *(undefined1 *)&font->klass = 0;
  iRam00000000 = (uint)iRam00000000._2_2_ << 0x10;
  *(undefined2 *)&font->klass = 0;
  *(System_String **)(in_r12 * 0x2002) = font;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if (unaff_r8 + in_r12 < 0 != SCARRY4(unaff_r8,in_r12)) {
    text = (System_String *)((int)&text[-5].monitor + 1);
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iRam00000000 = CONCAT31(iRam00000000._1_3_,
                          (char)*(undefined2 *)(unaff_r4 + -0x14e3e60f + (int)text));
  if ((unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_24);
  uRam0000007b = (undefined1)in_stack_000001a8;
  *(short *)(in_stack_000001a4 + 0x36) = (short)in_stack_000001a4;
  *(short *)(in_stack_000001a0 + 0x32) = (short)in_stack_000001a4;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_000001a0 << 4);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar2 = (uint)*(ushort *)(in_stack_000001a8 * 2);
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
  if (iVar1 << 2 < 0) {
    uVar2 = 0;
  }
  else if (in_stack_000001a0 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_000001f0);
    coprocessor_load(0xc,in_cr8,&uStack00000198);
    iRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000360;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001b8,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, int32_t alignment, const MethodInfo* method);
// RVA 0x4a8b40
// (no function at this address)

// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t alignment, const MethodInfo* method);
// RVA 0x4a8ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,int alignment,void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];
  
  puVar1 = (undefined4 *)(auStack_90 + 0x80);
  *(undefined1 *)(unaff_r6 + 1) = unaff_r4;
  do {
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = alignment;
    puVar1[3] = text;
    puVar1 = puVar1 + 3;
  } while( true );
}



// void UIDialog__SetBlock (UIDialog_o* __this, bool enalbe, const MethodInfo* method);
// RVA 0x4a8f54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetBlock(UIDialog *__this,bool enalbe,void *method)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *in_r12;
  undefined4 *puVar1;
  undefined4 unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 auStack_30 [40];
  
  *in_r12 = 0xe12fff32;
  in_r12[1] = unaff_r5;
  in_r12[2] = unaff_r6;
  in_r12[3] = in_r12;
  in_r12[4] = unaff_lr;
  puVar1 = (undefined4 *)auStack_30;
  coprocessor_store(0,in_cr13,auStack_30);
  coprocessor_load(0,in_cr7,unaff_pc + 0x70);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = (uint)enalbe;
    puVar1[3] = 0xe12fff32;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}



// void UIDialog__Draw (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a8f78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Draw(UIDialog *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__Destory (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a8fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Destory(UIDialog *__this,void *method)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)((int)&(__this->m_Rect).m_XMin + 2) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIDialog__HandleInput (UIDialog_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4a9058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDialog::HandleInput(UIDialog *__this,UITouchInner touch,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  uint in_r12;
  bool bVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  bVar4 = CARRY4(in_r12,in_r12);
  uVar1 = in_r12 * 2;
  bVar3 = uVar1 == 0;
  if (bVar4 && !bVar3) {
    bVar4 = CARRY4(unaff_r8,uVar1);
    uVar1 = unaff_r8 + uVar1;
    bVar3 = uVar1 == 0;
  }
  if (bVar4 && !bVar3) {
    *(uint *)uVar1 = uVar1;
    if (SCARRY4(unaff_r11,(int)((int)&__this[-0x2dfa58].m_BGFrame + 3) * 2)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    iRame7930187 = (int)touch.position.y << 2;
    *(char *)(*(int *)(unaff_r11 + (*(int *)(unaff_r6 + 0x44) >> 1)) + 0x15) =
         (char)((int)*(undefined4 *)(unaff_r6 + 0x68) >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = in_r12 + unaff_r8 * 0x1000;
  *(int *)(unaff_r6 + (int)touch.position.y) = iVar2;
  if (iVar2 == 0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__Update (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a91c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Update(UIDialog *__this,void *method)

{
  int unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_moveto(0xb,6,7,unaff_lr,in_cr6,in_cr8);
  if (SCARRY4(unaff_r11,unaff_r4 << 2)) {
    uRame1a0a001 = 0xe3500001;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = (unaff_r8 + (in_r12 >> 0x10 | in_r12 << 0x10)) * 4;
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)(unaff_r11 + (iRam00000044 >> 1)) + 0x15) = (char)((int)uRam00000068 >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialog__HandleEvent (UIDialog_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4a9308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::HandleEvent
               (UIDialog *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  UnityEngine_Behaviour *unaff_r4;
  void *unaff_r5;
  undefined1 unaff_r11;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  software_hlt(0x1b);
  *(undefined1 *)(command + 0x13) = unaff_r11;
  func_0x00b9583c(*(undefined4 *)((int)method * 0x40));
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled(unaff_r4,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      pvVar3 = unaff_r4[8].m_CachedPtr;
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      bVar1 = extraout_r0 != (float)extraout_r0_00;
      if (bVar1) {
        unaff_r4[8].m_CachedPtr = (void *)0x0;
      }
      pvVar3 = extraout_r0_00;
      if (bVar1) {
        pvVar3 = (void *)0x0;
      }
      if (!bVar1) {
        pvVar3 = unaff_r4[8].m_CachedPtr;
      }
      unaff_r4[8].m_CachedPtr =
           (void *)((float)pvVar3 + (float)unaff_r4[3].m_CachedPtr * (float)unaff_r5);
    }
  }
  return;
}



