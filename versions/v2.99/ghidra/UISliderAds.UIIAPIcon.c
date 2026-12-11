// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAds_UIIAPIcon__SetParentEx (UISliderAds_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x42a774

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetParentEx(UISliderAds_UIIAPIcon *__this,void *parent,void *method)

{
  int unaff_r8;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(UISliderAds_UIIAPIcon **)((int)__this * 2) = __this;
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr6);
  coprocessor_store(0,in_cr8,unaff_r8 + 0xe0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAds_UIIAPIcon__SetClip (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x42ae7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetClip
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  code cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  int iVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s8;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined1 uStack00000000;
  int in_stack_00000004;
  int in_stack_0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  undefined4 in_stack_00000190;
  undefined1 *in_stack_00000198;
  undefined4 in_stack_0000019c;
  undefined1 uStack000001a0;
  undefined1 *puStack000001a8;
  undefined4 uStack000001ac;
  undefined1 uStack000001b0;
  undefined1 *puStack000001b8;
  undefined4 uStack000001bc;
  undefined1 uStack000001c0;
  undefined1 *puStack000001c8;
  int in_stack_000001cc;
  undefined1 uStack000001d0;
  undefined1 auStack_7ffffffe [2147483630];
  
  iVar6 = in_stack_000001cc;
  puStack00000010 = &uStack00000018;
  *(int *)(in_r12 + 0x78) = in_r12;
  _uStack000001a0 = in_r12 * 4;
  uVar5 = VectorAdd(in_d16,unaff_d14,8,1);
  uVar5 = SatQ(uVar5,8,1);
  uStack00000014 = 0x43b4ca;
  uVar3 = *(ushort *)(in_r12 * 4 + 0x18);
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  puStack000001c8 = &uStack000001d0;
  in_stack_000001cc = 0x43b9f6;
  puStack000001b8 = &uStack000001c0;
  UNRECOVERED_JUMPTABLE = (code *)(in_r12 * 4 >> 0x20);
  uStack000001bc = 0x43bcc6;
  puStack000001a8 = &uStack000001b0;
  *(int *)_uStack000001a0 = _uStack000001a0;
  *(code **)(_uStack000001a0 + 4) = UNRECOVERED_JUMPTABLE;
  iVar7 = iRame1a00019;
  uStack000001ac = 0x43b73a;
  puVar13 = &uStack000001a0;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + iVar6;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = iVar6 + in_stack_00000004 * 8;
    *(int *)iVar6 = iVar6;
    uVar10 = (uint)uVar3;
    iVar8 = (int)(char)uVar3 >> 0x20;
    iVar12 = -0x1264f5fe;
  }
  else {
    in_stack_0000019c = 0x43baa6;
    in_stack_00000190 = 0xe1a0000d;
    puVar13 = (undefined1 *)((int)register0x00000054 + 0x200);
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    uVar10 = uRame1a00011;
    iVar8 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar12 = iRame1a0001d;
    in_stack_00000198 = &uStack000001a0;
    if ((code *)0x97ffffe8 < pcRame1a0000d) {
      if (pcRame1a0000d < (code *)0x97ffffe9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = iVar6 + (in_stack_0000000c >> 1);
      *(int *)iVar6 = iVar6;
      coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar12 + 0x14);
  _uStack000001c0 = _uStack000001a0;
  *(uint *)(puVar13 + 0x20) = uVar10;
  uVar4 = *(undefined2 *)(iVar8 + 0x18);
  uVar3 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar8 + 0xc) = uVar4;
  *(ushort *)(iVar7 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar9 = (uint)(byte)cVar1;
  in_stack_00000004 = _uStack000001a0;
  iVar7 = (*UNRECOVERED_JUMPTABLE)
                    (in_s8 + (float)uVar5,(int)((ulonglong)uVar5 >> 0x20),clip_rect.m_Width,
                     uVar9 << 2,iVar7,uVar10,iVar8 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar9 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar10 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)(puVar13 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar13 + -8) = puVar13;
  *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
  *(uint *)(puVar13 + -0x10) = uVar9 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar14 = puVar13 + 0x10;
  *(uint *)(puVar13 + 0x10) = uVar10;
  bVar15 = iVar7 < 0;
  while (!bVar15) {
    uVar10 = 0xeb1d55a1;
    *(undefined4 *)(puVar14 + -4) = 0x43fff2;
    *(undefined1 **)(puVar14 + -8) = puVar14;
    *(undefined4 *)(puVar14 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar14 + -0x10) = 0xeb1d55a1;
    puVar14 = puVar14 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar15 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar9 << 6,uVar10 << 2);
  return;
}



// void UISliderAds_UIIAPIcon__set_Rect (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x42aefc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Removing unreachable block (ram,0x0043b5a0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::set_Rect
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r12;
  undefined1 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  float in_s8;
  undefined1 uStack00000000;
  int iStack0000002c;
  undefined1 *puStack00000034;
  undefined4 uStack00000038;
  undefined1 uStack0000003c;
  undefined1 uStack0000004c;
  undefined4 uStack0000005c;
  undefined4 uStack_14;
  
  uRame59b9011 = 0x70;
  iVar8 = ((unaff_r4 << 4) >> 4) * 4;
  uStack_14 = 0xe79f0000;
  *(int *)iVar8 = iVar8;
  *(undefined4 **)(iVar8 + 4) = &uStack_14;
  iVar7 = iRame1a00019;
  iVar8 = iRame1a00015;
  uVar5 = uRame1a00011;
  UNRECOVERED_JUMPTABLE = pcRame1a0000d;
  uVar6 = unaff_r4 * 0x10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  iVar10 = iRame1a00019 + -0x4c;
  if (!CARRY4((uint)pcRame1a0000d,uVar6) || pcRame1a0000d + uVar6 == (code *)0x0) {
    iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,iRame1a0001d + 0x14);
    uStack0000005c = uRame1a00011;
    uVar3 = *(undefined2 *)(iRame1a00015 + 0x18);
    uVar4 = *(ushort *)(iVar7 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar8 + 0xc) = uVar3;
    *(ushort *)(iVar7 + 0xc) = uVar4;
    iVar8 = iVar8 * 4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar6 = (uint)(byte)cVar1;
    iVar7 = (*UNRECOVERED_JUMPTABLE)(in_s8 + value.m_XMin,uVar6 << 2,iVar7,uVar5,iVar8 >> 0x11);
    bVar2 = *(byte *)(uVar6 + 0xb);
    *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
    iStack0000002c = uVar6 << 2;
    uVar9 = (uint)*(byte *)((uint)bVar2 + iVar8 + -0x84);
    uStack00000038 = 0x43e8f6;
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar8 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar11 = &uStack0000004c;
    bVar12 = iVar8 < 0;
    puStack00000034 = &uStack0000003c;
    _uStack0000004c = uVar9;
    while (!bVar12) {
      uVar9 = 0xeb1d55a1;
      *(undefined4 *)(puVar11 + -4) = 0x43fff2;
      *(undefined1 **)(puVar11 + -8) = puVar11;
      *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
      *(undefined4 *)(puVar11 + -0x10) = 0xeb1d55a1;
      puVar11 = puVar11 + -0x10;
      iVar8 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar12 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)(iVar10 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar8,UNRECOVERED_JUMPTABLE,uVar6 << 6,uVar9 << 2);
    return;
  }
  if (!CARRY4((uint)pcRame1a0000d,uVar6) || pcRame1a0000d + uVar6 == (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 **)(&uStack00000000 + (unaff_r4 >> 1)) = &uStack00000000 + (unaff_r4 >> 1);
  coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAds_UIIAPIcon___ctor (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::_ctor(UISliderAds_UIIAPIcon *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  int in_r2;
  uint extraout_r2;
  int in_r3;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  undefined1 *puVar10;
  int unaff_r7;
  int iVar11;
  int unaff_r8;
  undefined4 extraout_r12;
  int *piVar12;
  undefined1 *puVar13;
  bool bVar14;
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
  undefined1 uStack00000000;
  int in_stack_00000004;
  undefined1 *puStack00000008;
  int in_stack_0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000050;
  int aiStack_10 [2];
  
  iVar6 = in_stack_0000000c;
  puStack00000008 = &uStack00000010;
  aiStack_10[0] = (unaff_r7 >> 4) * 4;
  in_stack_0000000c = 0x43bcc6;
  _uStack00000000 = 0xe79f0000;
  cRame59b9011 = (char)in_r2;
  *(int *)aiStack_10[0] = aiStack_10[0];
  *(BADSPACEBASE **)(aiStack_10[0] + 4) = register0x00000054;
  iVar7 = iRame1a00019;
  uVar5 = in_r3 * 4;
  piVar12 = aiStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    puVar10 = &uStack00000000 + iVar6;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = iVar6 + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar8 = (int)(char)in_r2 >> 0x20;
    iVar11 = unaff_r4 * 0x10 + -0x80;
  }
  else {
    piVar12 = (int *)&uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    puVar10 = (undefined1 *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar8 = iRame1a00015;
    register0x00000054 = (BADSPACEBASE *)pcRame1a0000d;
    iVar11 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = iVar6 + (in_stack_00000004 >> 1);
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
  coprocessor_load(0,in_cr10,iVar11 + 0x14);
  *(int *)((int)piVar12 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar8 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar8 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = *(code *)((int)register0x00000054 + 2);
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*(code *)register0x00000054)(in_s8 + in_s0,uVar5 << 2);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)((int)piVar12 + -4) = 0x43e8f6;
  *(int **)((int)piVar12 + -8) = piVar12;
  *(undefined4 *)((int)piVar12 + -0xc) = extraout_r12;
  *(uint *)((int)piVar12 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,register0x00000054,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar13 = (undefined1 *)((int)piVar12 + 0x10);
  *(uint *)((int)piVar12 + 0x10) = uVar9;
  bVar14 = iVar7 < 0;
  while (!bVar14) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar13 + -4) = 0x43fff2;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar13 + -0x10) = 0xeb1d55a1;
    puVar13 = puVar13 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar14 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar10 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar9 << 2);
  return;
}



// bool UISliderAds_UIIAPIcon__HandleInput (UISliderAds_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42b4c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds.UIIAPIcon::HandleInput
               (UISliderAds_UIIAPIcon *__this,UITouchInner touch,void *method)

{
  code cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  int iVar8;
  uint extraout_r2;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s0;
  float in_s8;
  undefined1 uStack00000188;
  undefined1 *puStack00000190;
  undefined4 uStack00000194;
  undefined1 uStack00000198;
  undefined1 *puStack000001a0;
  undefined4 uStack000001a4;
  undefined1 uStack000001a8;
  undefined1 *puStack000001b0;
  int in_stack_000001b4;
  undefined1 uStack000001b8;
  undefined1 uStack000001e8;
  undefined1 auStack_18 [8];
  
  iVar7 = in_stack_000001b4;
  uVar3 = *(ushort *)&(__this->m_Rect).m_Width;
  coprocessor_load(0xc,in_cr8,auStack_18);
  puStack000001b0 = &uStack000001b8;
  in_stack_000001b4 = 0x43b9f6;
  puStack000001a0 = &uStack000001a8;
  UNRECOVERED_JUMPTABLE = (code *)((int)__this >> 0x20);
  uStack000001a4 = 0x43bcc6;
  puStack00000190 = &uStack00000198;
  *(float *)touch.position.y = touch.position.y;
  *(code **)((int)touch.position.y + 4) = UNRECOVERED_JUMPTABLE;
  iVar8 = iRame1a00019;
  uVar6 = touch.fingerId * 4;
  uStack00000194 = 0x43b73a;
  puVar13 = &uStack00000188;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + iVar7;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = iVar7 + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    uVar10 = (uint)uVar3;
    iVar9 = (int)(char)uVar3 >> 0x20;
    iVar12 = -0x1264f5fe;
  }
  else {
    puVar13 = &uStack000001e8;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    uVar10 = uRame1a00011;
    iVar9 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar12 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar6) && pcRame1a0000d + uVar6 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar6) && pcRame1a0000d + uVar6 != (code *)0x0) {
        iVar7 = iVar7 + (in_r12 >> 1);
        *(int *)iVar7 = iVar7;
        coprocessor_loadlong(0,in_cr6,iVar8 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar8 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar12 + 0x14);
  *(uint *)(puVar13 + 0x20) = uVar10;
  uVar4 = *(undefined2 *)(iVar9 + 0x18);
  uVar3 = *(ushort *)(iVar8 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar9 + 0xc) = uVar4;
  *(ushort *)(iVar8 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar6 = (uint)(byte)cVar1;
  iVar8 = (*UNRECOVERED_JUMPTABLE)(in_s8 + in_s0,uVar6 << 2,iVar8,uVar10,iVar9 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar6 + 0xb);
  *(ushort *)(iVar8 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar8 >> 0x20) + 0x19) = cVar1;
  uVar10 = (uint)*(byte *)((uint)bVar2 + iVar9 * 4 + -0x84);
  *(undefined4 *)(puVar13 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar13 + -8) = puVar13;
  *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
  *(uint *)(puVar13 + -0x10) = uVar6 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar8 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar14 = puVar13 + 0x10;
  *(uint *)(puVar13 + 0x10) = uVar10;
  bVar15 = iVar8 < 0;
  while (!bVar15) {
    uVar10 = 0xeb1d55a1;
    *(undefined4 *)(puVar14 + -4) = 0x43fff2;
    *(undefined1 **)(puVar14 + -8) = puVar14;
    *(undefined4 *)(puVar14 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar14 + -0x10) = 0xeb1d55a1;
    puVar14 = puVar14 + -0x10;
    iVar8 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar15 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar8,UNRECOVERED_JUMPTABLE,uVar6 << 6,uVar10 << 2);
  return (bool)uVar5;
}



// void UISliderAds_UIIAPIcon__SetBackground (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x42b550

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBackground
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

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
  undefined4 extraout_r12;
  undefined1 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  float in_s0;
  float unaff_s16;
  undefined1 in_stack_00000034;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  undefined1 *puStack00000044;
  int in_stack_00000048;
  undefined1 uStack0000004c;
  int iStack0000009c;
  undefined1 *puStack000000a4;
  undefined4 uStack000000a8;
  undefined1 uStack000000ac;
  undefined1 uStack000000bc;
  undefined4 uStack000000cc;
  undefined1 auStack_90 [128];
  
  iVar6 = iRame1a00019;
  iVar10 = iRame1a00015;
  uVar5 = uRame1a00011;
  UNRECOVERED_JUMPTABLE = pcRame1a0000d;
  coprocessor_moveto(10,1,0,0xe5945040,in_cr0,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_90 + 0x80);
  puStack00000044 = &uStack0000004c;
  uRam00e59460 = in_stack_00000034;
  uStack0000003c = 0xe1a0000d;
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  iVar9 = iRame1a00019 + -0x4c;
  if (pcRame1a0000d < (code *)0xff1a6bb1) {
    iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,iRame1a0001d + 0x14);
    uStack000000cc = uRame1a00011;
    uVar3 = *(undefined2 *)(iRame1a00015 + 0x18);
    uVar4 = *(ushort *)(iVar6 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar10 + 0xc) = uVar3;
    *(ushort *)(iVar6 + 0xc) = uVar4;
    iVar10 = iVar10 * 4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar7 = (uint)(byte)cVar1;
    iVar6 = (*UNRECOVERED_JUMPTABLE)(in_s0 / unaff_s16,uVar7 << 2,iVar6,uVar5,iVar10 >> 0x11);
    bVar2 = *(byte *)(uVar7 + 0xb);
    *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
    iStack0000009c = uVar7 << 2;
    uVar8 = (uint)*(byte *)((uint)bVar2 + iVar10 + -0x84);
    uStack000000a8 = 0x43e8f6;
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar10 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar11 = &uStack000000bc;
    bVar12 = iVar10 < 0;
    _uStack000000bc = uVar8;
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
    puStack000000a4 = &uStack000000ac;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar10,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
    return;
  }
  if (pcRame1a0000d < (code *)0xff1a6bb1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = in_stack_00000048 + (in_stack_00000040 >> 1);
  *(int *)iVar10 = iVar10;
  coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAds_UIIAPIcon__SetBuyBtn (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x42b5e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBuyBtn
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  uint extraout_r2;
  int unaff_r4;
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
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  float fVar11;
  float unaff_s16;
  int iStack00000018;
  undefined1 *puStack00000020;
  undefined4 uStack00000024;
  undefined1 uStack00000028;
  undefined1 uStack00000038;
  undefined4 uStack00000048;
  undefined1 uStack0000019c;
  
  coprocessor_moveto(10,0,0,ui,in_cr0,in_cr5);
  fVar11 = *(float *)(unaff_r4 + 0x40);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  coprocessor_function(3,3,1,in_cr11,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar5 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
  UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar5 * 2);
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,(*(ushort *)(iVar5 * 2) >> 5) + 0x14);
  uStack00000048 = 0xe1a05000;
  uVar3 = *(undefined2 *)(normalModule + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(normalModule + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar7 = (uint)(byte)cVar1;
  iVar5 = (*UNRECOVERED_JUMPTABLE)
                    (unaff_s16 - fVar11,uVar7 << 2,iVar6,0xe1a05000,normalModule * 4 >> 0x11);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
  iStack00000018 = uVar7 << 2;
  uVar8 = (uint)*(byte *)((uint)bVar2 + normalModule * 4 + -0x84);
  uStack00000024 = 0x43e8f6;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar5 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = &uStack00000038;
  bVar10 = iVar5 < 0;
  _uStack00000038 = uVar8;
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
  UNRECOVERED_JUMPTABLE = (code *)((int)&uStack0000019c * 0x800 + 0x30);
  puStack00000020 = &uStack00000028;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}



// UnityEngine_Rect_o UISliderAds_UIIAPIcon__get_Rect (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b6f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderAds.UIIAPIcon::get_Rect(UISliderAds_UIIAPIcon *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  UnityEngine_Rect UVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  int in_r2;
  uint extraout_r2;
  int in_r3;
  uint uVar10;
  code *pcVar11;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int unaff_lr;
  bool bVar14;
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
  undefined8 extraout_d1;
  float in_s8;
  undefined1 uStack00000028;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  UNRECOVERED_JUMPTABLE = get_Rect;
  puStack_30 = auStack_38 + 0x10;
  *(int *)in_r3 = in_r3;
  *(code **)(in_r3 + 4) = UNRECOVERED_JUMPTABLE;
  iVar9 = iRame1a00019;
  uVar7 = (int)method * 4;
  uStack_2c = 0x43b73a;
  puVar12 = auStack_38;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar9 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar9 = iVar9;
    iVar8 = (int)(char)in_r2 >> 0x20;
  }
  else {
    puVar12 = &uStack00000028;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar8 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar7) && pcRame1a0000d + uVar7 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar7) && pcRame1a0000d + uVar7 != (code *)0x0) {
        iVar8 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar8 = iVar8;
        coprocessor_loadlong(0,in_cr6,iVar9 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar9 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(int *)(puVar12 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar8 + 0x18);
  uVar4 = *(ushort *)(iVar9 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar8 + 0xc) = uVar3;
  *(ushort *)(iVar9 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar7 = (uint)(byte)cVar1;
  iVar9 = (*UNRECOVERED_JUMPTABLE)(in_s8 + in_s0,uVar7 << 2);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar9 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar9 >> 0x20) + 0x19) = cVar1;
  uVar10 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)(puVar12 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar12 + -8) = puVar12;
  *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
  *(uint *)(puVar12 + -0x10) = uVar7 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar9 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar13 = puVar12 + 0x10;
  *(uint *)(puVar12 + 0x10) = uVar10;
  bVar14 = iVar9 < 0;
  while (!bVar14) {
    uVar10 = 0xeb1d55a1;
    *(undefined4 *)(puVar13 + -4) = 0x43fff2;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar13 + -0x10) = 0xeb1d55a1;
    puVar13 = puVar13 + -0x10;
    iVar9 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar14 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*UNRECOVERED_JUMPTABLE)(iVar9,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar10 << 2);
  UVar5.m_Width = (float)(int)extraout_d1;
  UVar5.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UVar5.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
  UVar5.m_XMin = (float)uVar6;
  return UVar5;
}



// void UISliderAds_UIIAPIcon__Draw (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b704
// (no function at this address)

// void UISliderAds_UIIAPIcon__Destory (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::Destory(UISliderAds_UIIAPIcon *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int in_r2;
  uint extraout_r2;
  uint uVar7;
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
  undefined1 uStack00000050;
  undefined1 auStack_10 [8];
  
  iVar6 = iRame1a00019;
  puVar9 = auStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar5 = (int)(char)in_r2 >> 0x20;
  }
  else {
    puVar9 = &uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar5 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,(uint)method) && pcRame1a0000d + (int)method != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,(uint)method) && pcRame1a0000d + (int)method != (code *)0x0) {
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
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(int *)(puVar9 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar5 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar7 = (uint)(byte)cVar1;
  iVar6 = (*unaff_r5)(in_s8 + in_s0,uVar7 << 2);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar5 * 4 + -0x84);
  *(undefined4 *)(puVar9 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar9 + -8) = puVar9;
  *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
  *(uint *)(puVar9 + -0x10) = uVar7 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar10 = puVar9 + 0x10;
  *(uint *)(puVar9 + 0x10) = uVar8;
  bVar11 = iVar6 < 0;
  while (!bVar11) {
    uVar8 = 0xeb1d55a1;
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
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}



