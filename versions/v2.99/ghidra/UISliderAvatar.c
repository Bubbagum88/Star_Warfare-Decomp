// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAvatar___ctor (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42b764

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::_ctor(UISliderAvatar *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAvatar__Create (UISliderAvatar_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x42b80c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Create(UISliderAvatar *__this,UnitUI *ui,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  uint uVar7;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar8;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_lr;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s0;
  float in_s8;
  undefined1 uStack00000040;
  undefined1 auStack_20 [8];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  iVar6 = iRame1a00019;
  puStack_18 = auStack_10;
  coprocessor_load(0,in_cr0,unaff_r8);
  uVar8 = _SetInfos >> 0xf;
  uStack_14 = 0x43b73a;
  puVar9 = auStack_20;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar5 = (int)(char)method >> 0x20;
  }
  else {
    puVar9 = &uStack00000040;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    method = pvRame1a00011;
    iVar5 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    uVar8 = uRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,(uint)ui) && pcRame1a0000d + (int)ui != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,(uint)ui) && pcRame1a0000d + (int)ui != (code *)0x0) {
        iVar5 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar5 = iVar5;
        coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,uVar8 + 0x14);
  *(void **)(puVar9 + 0x20) = method;
  uVar3 = *(undefined2 *)(iVar5 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar8 = (uint)(byte)cVar1;
  iVar6 = (*unaff_r5)(in_s8 + in_s0,uVar8 << 2,iVar6,method,iVar5 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar7 = (uint)*(byte *)((uint)bVar2 + iVar5 * 4 + -0x84);
  *(undefined4 *)(puVar9 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar9 + -8) = puVar9;
  *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
  *(uint *)(puVar9 + -0x10) = uVar8 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar10 = puVar9 + 0x10;
  *(uint *)(puVar9 + 0x10) = uVar7;
  bVar11 = iVar6 < 0;
  while (!bVar11) {
    uVar7 = 0xeb1d55a1;
    *(undefined4 *)(puVar10 + -4) = 0x43fff2;
    *(undefined1 **)(puVar10 + -8) = puVar10;
    *(undefined4 *)(puVar10 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar10 + -0x10) = 0xeb1d55a1;
    puVar10 = puVar10 + -0x10;
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar11 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar7 << 2);
  return;
}



// void UISliderAvatar__SetState (UISliderAvatar_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x42b848

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetState(UISliderAvatar *__this,byte state,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAvatar__SetInfos (UISliderAvatar_o* __this, UnityEngine_Vector2_o pos, float iconWidth, float iconHeight, const MethodInfo* method);
// RVA 0x42b850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetInfos
               (UISliderAvatar *__this,UnityEngine_Vector2 pos,float iconWidth,float iconHeight,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_r2;
  uint extraout_r2;
  uint uVar8;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_lr;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s8;
  undefined1 uStack00000050;
  float in_stack_00000068;
  undefined1 auStack_10 [8];
  
  iVar7 = iRame1a00019;
  coprocessor_store(0,in_cr0,((uint)__this >> 8) + 0x170);
  uVar5 = (int)method * 4;
  puVar9 = auStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)(char)in_r2 >> 0x20;
  }
  else {
    puVar9 = &uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar6 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar6 = iVar6;
        coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(int *)(puVar9 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*unaff_r5)(in_s8 + in_stack_00000068,pos.y,uVar5 << 2);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)(puVar9 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar9 + -8) = puVar9;
  *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
  *(uint *)(puVar9 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar10 = puVar9 + 0x10;
  *(uint *)(puVar9 + 0x10) = uVar8;
  bVar11 = iVar7 < 0;
  while (!bVar11) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar10 + -4) = 0x43fff2;
    *(undefined1 **)(puVar10 + -8) = puVar10;
    *(undefined4 *)(puVar10 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar10 + -0x10) = 0xeb1d55a1;
    puVar10 = puVar10 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar11 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}



// void UISliderAvatar__SetPositon (UISliderAvatar_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x42b864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetPositon(UISliderAvatar *__this,float x,float y,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  undefined4 in_r2;
  uint extraout_r2;
  int in_r3;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  float in_s4;
  float unaff_s16;
  undefined8 unaff_d14;
  undefined8 in_d31;
  int iStack00000020;
  undefined1 *puStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000040;
  undefined1 uStack000001a4;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_function(3,3,1,in_cr11,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar5 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
  UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar5 * 2);
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,(*(ushort *)(iVar5 * 2) >> 5) + 0x14);
  uVar3 = *(undefined2 *)(in_r3 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(in_r3 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar7 = (uint)(byte)cVar1;
  iVar5 = (*UNRECOVERED_JUMPTABLE)(unaff_s16 - in_s4,uVar7 << 2,iVar6,in_r2,in_r3 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
  iStack00000020 = uVar7 << 2;
  uVar8 = (uint)*(byte *)((uint)bVar2 + in_r3 * 4 + -0x84);
  uStack0000002c = 0x43e8f6;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar5 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = &uStack00000040;
  bVar10 = iVar5 < 0;
  _uStack00000040 = uVar8;
  while (!bVar10) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar9 + -4) = 0x43fff2;
    *(undefined1 **)(puVar9 + -8) = puVar9;
    *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = puVar9 + -0x10;
    iVar5 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)&uStack000001a4 * 0x800 + 0x30);
  puStack00000028 = &uStack00000030;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}



// void UISliderAvatar__SetClipRect (UISliderAvatar_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x42b868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetClipRect
               (UISliderAvatar *__this,float x,float y,float width,float height,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  undefined4 in_r2;
  uint extraout_r2;
  int in_r3;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  float in_s4;
  float unaff_s16;
  int iStack00000020;
  undefined1 *puStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000040;
  undefined1 uStack000001a4;
  
  coprocessor_function(3,3,1,in_cr11,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar5 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
  UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar5 * 2);
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,(*(ushort *)(iVar5 * 2) >> 5) + 0x14);
  uVar3 = *(undefined2 *)(in_r3 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(in_r3 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar7 = (uint)(byte)cVar1;
  iVar5 = (*UNRECOVERED_JUMPTABLE)(unaff_s16 - in_s4,uVar7 << 2,iVar6,in_r2,in_r3 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
  iStack00000020 = uVar7 << 2;
  uVar8 = (uint)*(byte *)((uint)bVar2 + in_r3 * 4 + -0x84);
  uStack0000002c = 0x43e8f6;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar5 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = &uStack00000040;
  bVar10 = iVar5 < 0;
  _uStack00000040 = uVar8;
  while (!bVar10) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar9 + -4) = 0x43fff2;
    *(undefined1 **)(puVar9 + -8) = puVar9;
    *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = puVar9 + -0x10;
    iVar5 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)&uStack000001a4 * 0x800 + 0x30);
  puStack00000028 = &uStack00000030;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}



// void UISliderAvatar__SetScroller (UISliderAvatar_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42b8b8

/* WARNING: Instruction at (ram,0x0043d0b4) overlaps instruction at (ram,0x0043d0b2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetScroller
               (UISliderAvatar *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  uint extraout_r2;
  uint in_r3;
  uint *unaff_r4;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  undefined1 *puVar8;
  int in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar9;
  int unaff_lr;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  uint uStack00000008;
  undefined1 uStack0000015c;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [2];
  
  if (__this == (UISliderAvatar *)0x0) {
    uVar6 = unaff_r5 - (int)method;
    min = spacing + min;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)*unaff_r4;
    in_r2 = unaff_r4[1];
    in_r3 = unaff_r4[2];
    uVar7 = unaff_r4[3];
    puVar8 = (undefined1 *)(uVar7 - 0x4c);
    if (CARRY4((uint)UNRECOVERED_JUMPTABLE,uVar6) && UNRECOVERED_JUMPTABLE + uVar6 != (code *)0x0) {
      if (CARRY4((uint)UNRECOVERED_JUMPTABLE,uVar6) && UNRECOVERED_JUMPTABLE + uVar6 != (code *)0x0)
      {
        iVar5 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar5 = iVar5;
        coprocessor_loadlong(0,in_cr6,uVar7 - 0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar5 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
    UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar5 * 2);
    puVar8 = &uStack0000015c;
    coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
    coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  }
  iVar5 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,((uint)UNRECOVERED_JUMPTABLE >> 5) + 0x14);
  uVar3 = *(undefined2 *)(in_r3 + 0x18);
  uVar4 = *(ushort *)(iVar5 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(in_r3 + 0xc) = uVar3;
  *(ushort *)(iVar5 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar6 = (uint)(byte)cVar1;
  uStack00000008 = in_r2;
  iVar5 = (*UNRECOVERED_JUMPTABLE)
                    (min,max,spacing,rct.m_XMin,rct.m_YMin,rct.m_Width,rct.m_Height,uVar6 << 2);
  bVar2 = *(byte *)(uVar6 + 0xb);
  *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
  uVar7 = (uint)*(byte *)((uint)bVar2 + in_r3 * 4 + -0x84);
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar5 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = auStack_18 + 4;
  bVar10 = iVar5 < 0;
  while (!bVar10) {
    uVar7 = 0xeb1d55a1;
    *(undefined4 *)((int)puVar9 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar9 + -8) = puVar9;
    *(undefined4 *)((int)puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)((int)puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = (undefined4 *)((int)puVar9 + -0x10);
    iVar5 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar8 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,UNRECOVERED_JUMPTABLE,uVar6 << 6,uVar7 << 2);
  return;
}



// void UISliderAvatar__SetSelection (UISliderAvatar_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x42b99c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetSelection(UISliderAvatar *__this,int index,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  uint uVar8;
  int unaff_r6;
  int iVar9;
  uint unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  uint *puVar10;
  undefined1 *puVar11;
  int unaff_lr;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s0;
  float in_s8;
  undefined1 uStack00000040;
  uint auStack_20 [2];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  
  iVar7 = iRame1a00019;
  auStack_10[0] = 0xee055a10;
  puStack_18 = (undefined1 *)auStack_10;
  auStack_20[0] = unaff_r7 >> 0x16;
  uVar5 = ((int)(auStack_10 + unaff_r6) >> 0x20) * 4;
  uStack_14 = 0x43b73a;
  puVar10 = auStack_20;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method,3)) {
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)(char)method >> 0x20;
    UNRECOVERED_JUMPTABLE = (code *)0x0;
    iVar9 = unaff_lr;
  }
  else {
    puVar10 = (uint *)&uStack00000040;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    iVar9 = iRame1a00019 + -0x4c;
    method = pvRame1a00011;
    iVar6 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    unaff_r7 = uRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar6 = iVar6;
        coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(void **)((int)puVar10 + 0x20) = method;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*UNRECOVERED_JUMPTABLE)(in_s8 + in_s0,uVar5 << 2,iVar7,method,iVar6 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)((int)puVar10 + -4) = 0x43e8f6;
  *(uint **)((int)puVar10 + -8) = puVar10;
  *(undefined4 *)((int)puVar10 + -0xc) = extraout_r12;
  *(uint *)((int)puVar10 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar11 = (undefined1 *)((int)puVar10 + 0x10);
  *(uint *)((int)puVar10 + 0x10) = uVar8;
  bVar12 = iVar7 < 0;
  while (!bVar12) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar11 + -4) = 0x43fff2;
    *(undefined1 **)(puVar11 + -8) = puVar11;
    *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar11 + -0x10) = 0xeb1d55a1;
    puVar11 = puVar11 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar12 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(iVar9 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}



// float UISliderAvatar__ToMeterX (UISliderAvatar_o* __this, float val, const MethodInfo* method);
// RVA 0x42b9f0
// (no function at this address)

// UnityEngine_Vector2_o UISliderAvatar__ToMeterScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x42baa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToMeterScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar11;
  int unaff_lr;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  float extraout_s1;
  UnityEngine_Vector2 UVar13;
  int iStack00000050;
  undefined1 *puStack00000058;
  undefined4 uStack0000005c;
  undefined1 uStack00000060;
  undefined1 uStack00000070;
  undefined4 uStack00000080;
  
  iVar6 = iRame1a00019;
  iVar10 = iRame1a00015;
  uVar5 = uRame1a00011;
  UNRECOVERED_JUMPTABLE = pcRame1a0000d;
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  iVar9 = iRame1a00019 + -0x4c;
  if (!CARRY4((uint)pcRame1a0000d,(uint)method) || pcRame1a0000d + (int)method == (code *)0x0) {
    iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,iRame1a0001d + 0x14);
    uStack00000080 = uRame1a00011;
    uVar3 = *(undefined2 *)(iRame1a00015 + 0x18);
    uVar4 = *(ushort *)(iVar6 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar10 + 0xc) = uVar3;
    *(ushort *)(iVar6 + 0xc) = uVar4;
    iVar10 = iVar10 * 4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar7 = (uint)(byte)cVar1;
    iVar6 = (*UNRECOVERED_JUMPTABLE)(val.x,uVar7 << 2,iVar6,uVar5,iVar10 >> 0x11);
    bVar2 = *(byte *)(uVar7 + 0xb);
    *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
    iStack00000050 = uVar7 << 2;
    uVar8 = (uint)*(byte *)((uint)bVar2 + iVar10 + -0x84);
    uStack0000005c = 0x43e8f6;
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar10 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar11 = &uStack00000070;
    bVar12 = iVar10 < 0;
    _uStack00000070 = uVar8;
    while (!bVar12) {
      uVar8 = 0xeb1d55a1;
      *(undefined4 *)(puVar11 + -4) = 0x43fff2;
      *(undefined1 **)(puVar11 + -8) = puVar11;
      *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
      *(undefined4 *)(puVar11 + -0x10) = 0xeb1d55a1;
      puVar11 = puVar11 + -0x10;
      iVar10 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar12 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)(iVar9 * 0x800 + 0x30);
    puStack00000058 = &uStack00000060;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    UVar13.x = (float)(*UNRECOVERED_JUMPTABLE)(iVar10,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
    UVar13.y = extraout_s1;
    return UVar13;
  }
  if (!CARRY4((uint)pcRame1a0000d,(uint)method) || pcRame1a0000d + (int)method == (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = unaff_lr + (in_r12 >> 1);
  *(int *)iVar10 = iVar10;
  coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UISliderAvatar__ToPixelScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x42bbb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToPixelScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43bbba;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined **)((int)register0x00000054 + -0x10) = &UNK_00a37167;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    software_bkpt(0x80);
  } while( true );
}



// void UISliderAvatar__Add (UISliderAvatar_o* __this, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x42bcc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Add(UISliderAvatar *__this,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint extraout_r2;
  int in_r3;
  uint uVar8;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_lr;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s0;
  float in_s8;
  undefined1 uStack00000040;
  undefined1 auStack_20 [8];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe79f0000;
  puStack_18 = (undefined1 *)auStack_10;
  *(int *)in_r3 = in_r3;
  *(code **)(in_r3 + 4) = unaff_r5;
  iVar7 = iRame1a00019;
  uVar5 = (int)avatar3D * 4;
  uStack_14 = 0x43b73a;
  puVar9 = auStack_20;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)(char)method >> 0x20;
  }
  else {
    puVar9 = &uStack00000040;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    method = pvRame1a00011;
    iVar6 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar6 = iVar6;
        coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(void **)(puVar9 + 0x20) = method;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*unaff_r5)(in_s8 + in_s0,uVar5 << 2,iVar7,method,iVar6 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)(puVar9 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar9 + -8) = puVar9;
  *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
  *(uint *)(puVar9 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar10 = puVar9 + 0x10;
  *(uint *)(puVar9 + 0x10) = uVar8;
  bVar11 = iVar7 < 0;
  while (!bVar11) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar10 + -4) = 0x43fff2;
    *(undefined1 **)(puVar10 + -8) = puVar10;
    *(undefined4 *)(puVar10 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar10 + -0x10) = 0xeb1d55a1;
    puVar10 = puVar10 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar11 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}



// void UISliderAvatar__Insert (UISliderAvatar_o* __this, int32_t id, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x42bd88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Insert
               (UISliderAvatar *__this,int id,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  undefined1 *puVar1;
  code cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  uint extraout_r2;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_r12;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  float in_s4;
  float unaff_s16;
  uint uStack00000000;
  UISliderAvatar_Avatar3D *pUStack00000010;
  undefined1 uStack00000164;
  
  coprocessor_function(3,3,1,in_cr11,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar6 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
  UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar6 * 2);
  puVar1 = &uStack00000164;
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,(*(ushort *)(iVar6 * 2) >> 5) + 0x14);
  uVar4 = *(undefined2 *)((int)method + 0x18);
  uVar5 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar5 + 0xc) = uVar5;
  *(undefined2 *)((int)method + 0xc) = uVar4;
  *(ushort *)(iVar7 + 0xc) = uVar5;
  *(undefined2 *)(uVar5 + 0x2a) = uVar4;
  cVar2 = UNRECOVERED_JUMPTABLE[2];
  uVar8 = (uint)(byte)cVar2;
  pUStack00000010 = avatar3D;
  iVar6 = (*UNRECOVERED_JUMPTABLE)
                    (unaff_s16 - in_s4,uVar8 << 2,iVar7,avatar3D,(int)method * 4 >> 0x11);
  bVar3 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar2;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar2;
  uStack00000000 = (uint)*(byte *)((uint)bVar3 + (int)method * 4 + -0x84);
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  bVar10 = iVar6 < 0;
  uVar9 = uStack00000000;
  while (!bVar10) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43fff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1d55a1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar1 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar9 << 2);
  return;
}



// void UISliderAvatar__Draw (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42be58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Draw(UISliderAvatar *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAvatar__Destory (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42be5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Destory(UISliderAvatar *__this,void *method)

{
  uint in_r2;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  undefined1 auStack_90 [128];
  
  coprocessor_load(0xf,in_cr0,uRam00000010 + 0x9c);
  coprocessor_moveto(10,1,0,(uint)uRam00000010,in_cr0,in_cr6);
  coprocessor_store(0,in_cr4,unaff_r6 + 0x160);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  coprocessor_moveto(10,1,0,in_r2 >> 8,in_cr0,in_cr6);
  *(undefined8 *)(unaff_r5 + 8) = unaff_d8;
  coprocessor_load(8,in_cr8,auStack_90 + 0x80);
  return;
}



// void UISliderAvatar__Update (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42bfc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Update(UISliderAvatar *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  uint extraout_r2;
  int iVar6;
  undefined4 *unaff_r4;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar10;
  int unaff_lr;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 uStack00000008;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [2];
  
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  UNRECOVERED_JUMPTABLE = (code *)*unaff_r4;
  uStack00000008 = unaff_r4[1];
  iVar6 = unaff_r4[2];
  iVar9 = unaff_r4[3];
  if (!CARRY4((uint)UNRECOVERED_JUMPTABLE,(uint)method) ||
      UNRECOVERED_JUMPTABLE + (int)method == (code *)0x0) {
    iVar5 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,unaff_r4[4] + 0x14);
    uVar3 = *(undefined2 *)(iVar6 + 0x18);
    uVar4 = *(ushort *)(iVar5 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar3;
    *(ushort *)(iVar5 + 0xc) = uVar4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar7 = (uint)(byte)cVar1;
    iVar5 = (*UNRECOVERED_JUMPTABLE)(uVar7 << 2,iVar5,uStack00000008,iVar6 * 4 >> 0x11);
    bVar2 = *(byte *)(uVar7 + 0xb);
    *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
    uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar10 = auStack_18 + 4;
    bVar11 = iVar6 < 0;
    while (!bVar11) {
      uVar8 = 0xeb1d55a1;
      *(undefined4 *)((int)puVar10 + -4) = 0x43fff2;
      *(undefined4 **)((int)puVar10 + -8) = puVar10;
      *(undefined4 *)((int)puVar10 + -0xc) = extraout_r12;
      *(undefined4 *)((int)puVar10 + -0x10) = 0xeb1d55a1;
      puVar10 = (undefined4 *)((int)puVar10 + -0x10);
      iVar6 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar11 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)((iVar9 + -0x4c) * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
    return;
  }
  if (!CARRY4((uint)UNRECOVERED_JUMPTABLE,(uint)method) ||
      UNRECOVERED_JUMPTABLE + (int)method == (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = unaff_lr + (in_r12 >> 1);
  *(int *)iVar6 = iVar6;
  coprocessor_loadlong(0,in_cr6,iVar9 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderAvatar__HandleInput (UISliderAvatar_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42de18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAvatar::HandleInput(UISliderAvatar *__this,UITouchInner touch,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined1 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  code *unaff_r5;
  int unaff_r6;
  int unaff_r11;
  undefined4 extraout_r12;
  undefined4 *puVar9;
  undefined1 *unaff_lr;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [2];
  
  *unaff_lr = (char)unaff_lr;
  coprocessor_load(0,in_cr0,unaff_r11 + 0x140);
  coprocessor_load(0,in_cr0,unaff_r11 + 0x10);
  *(char *)((int)touch.position.y + 1) = (char)(unaff_lr + touch.fingerId * 4);
  uVar3 = *(undefined2 *)((int)touch.position.y + 0x18);
  uVar4 = *(ushort *)(touch.fingerId + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)((int)touch.position.y + 0xc) = uVar3;
  *(ushort *)(touch.fingerId + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar7 = (uint)(byte)cVar1;
  iVar6 = (*unaff_r5)(uVar7 << 2,touch.fingerId,(uint)(unaff_lr + touch.fingerId * 4) >> 8,
                      (int)touch.position.y * 4 >> 0x11);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + (int)touch.position.y * 4 + -0x84);
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = auStack_18 + 4;
  bVar10 = iVar6 < 0;
  while (!bVar10) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)((int)puVar9 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar9 + -8) = puVar9;
    *(undefined4 *)((int)puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)((int)puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = (undefined4 *)((int)puVar9 + -0x10);
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return (bool)uVar5;
}



// void UISliderAvatar__Clear (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42dea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Clear(UISliderAvatar *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 *puVar3;
  int unaff_lr;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 auStack_28 [6];
  
  iVar2 = -0x1f710000;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9);
  puVar3 = auStack_28 + 4;
  auStack_28[4] = 0xe08f0000;
  bVar4 = iVar1 < 0;
  while (!bVar4) {
    iVar2 = -0x14e2aa5f;
    *(undefined4 *)((int)puVar3 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar3 + -8) = puVar3;
    *(undefined4 *)((int)puVar3 + -0xc) = in_r12;
    *(undefined4 *)((int)puVar3 + -0x10) = 0xeb1d55a1;
    puVar3 = (undefined4 *)((int)puVar3 + -0x10);
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar4 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,0xbae02b00,iVar2 << 2);
  return;
}



// void UISliderAvatar__ClearWithoutDestroyObj (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42e0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::ClearWithoutDestroyObj(UISliderAvatar *__this,void *method)

{
  undefined1 *puVar1;
  code cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  undefined4 in_r2;
  int in_r3;
  uint uVar7;
  uint uVar8;
  code *unaff_r5;
  undefined4 extraout_r12;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_s0;
  undefined4 in_s1;
  uint uStack00000000;
  undefined1 uStack00000164;
  
  coprocessor_function(0,2,7,in_cr1,in_cr10,in_cr0);
  puVar1 = &uStack00000164;
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,((uint)unaff_r5 >> 5) + 0x14);
  uVar4 = *(undefined2 *)(in_r3 + 0x18);
  uVar5 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar5 + 0xc) = uVar5;
  *(undefined2 *)(in_r3 + 0xc) = uVar4;
  *(ushort *)(iVar6 + 0xc) = uVar5;
  *(undefined2 *)(uVar5 + 0x2a) = uVar4;
  cVar2 = unaff_r5[2];
  uVar7 = (uint)(byte)cVar2;
  iVar6 = (*unaff_r5)(in_s0,in_s1,0xe594603c,uVar7 << 2,iVar6,in_r2,in_r3 * 4 >> 0x11);
  bVar3 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar2;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar2;
  uStack00000000 = (uint)*(byte *)((uint)bVar3 + in_r3 * 4 + -0x84);
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  bVar9 = iVar6 < 0;
  uVar8 = uStack00000000;
  while (!bVar9) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43fff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1d55a1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar9 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar1 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}



// void UISliderAvatar__HandleEvent (UISliderAvatar_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42e150

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::HandleEvent
               (UISliderAvatar *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 auStack_24 [4];
  undefined1 auStack_14 [4];
  
  puVar2 = auStack_14;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(char *)command = (char)command;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  coprocessor_storelong(0xb,in_cr14,command);
  iVar1 = (unaff_r6 << 1) >> 1;
  bVar3 = iVar1 < 0;
  while (*(int *)(iVar1 * 2) = iVar1, !bVar3) {
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    bVar3 = true;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



