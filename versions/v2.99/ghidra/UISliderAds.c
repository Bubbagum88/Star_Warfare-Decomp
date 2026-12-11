// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAds___ctor (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a41c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::_ctor(UISliderAds *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(0,1,1,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAds__Create (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a4c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Create(UISliderAds *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}



// void UISliderAds__Clear (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Clear(UISliderAds *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  iVar1 = unaff_lr + (unaff_r8 >> 1);
  *(char *)(iVar1 + (int)method) = (char)iVar1;
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}



// void UISliderAds__Add (UISliderAds_o* __this, UISliderAds_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x42a6e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Add(UISliderAds *__this,UISliderAds_UIIAPIcon *icon,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  UISliderAds_UIIAPIcon *pUVar7;
  int iVar8;
  uint extraout_r2;
  undefined1 *in_r3;
  int unaff_r4;
  uint uVar9;
  code *unaff_r5;
  int unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  void **ppvVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int unaff_lr;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s0;
  float in_s8;
  undefined1 uStack0000000c;
  UISliderAds_UIIAPIcon *pUStack000001d0;
  void *apvStack_28 [2];
  undefined1 auStack_10 [8];
  
  if (unaff_r4 * 4 == 0) {
    *(char *)(unaff_r7 + 0x16) = (char)(unaff_r4 << 2);
    *(char *)((int)method + unaff_r6) = (char)unaff_r4;
    ppvVar10 = apvStack_28;
    pUVar7 = (UISliderAds_UIIAPIcon *)((unaff_r4 << 2) >> 0xb);
    unaff_r7 = (int)(unaff_r5 + (int)pUVar7) >> 0x1f;
    apvStack_28[0] = method;
  }
  else {
    in_r3 = (undefined1 *)(unaff_r4 * 4 + (int)icon * 0x10000000);
    *in_r3 = (char)in_r3;
    method = (void *)((int)icon >> 0x20);
    unaff_lr = 0x43a6e6;
    ppvVar10 = (void **)auStack_10;
    if (icon == (UISliderAds_UIIAPIcon *)0x0) {
      coprocessor_moveto(10,1,0,0,in_cr2,in_cr0);
      coprocessor_movefromRt(5,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_store(6,in_cr11,&uStack0000000c);
    pUVar7 = icon;
  }
  iVar8 = iRame1a00019;
  uVar5 = (int)pUVar7 * 4;
  *(undefined4 *)((int)ppvVar10 + -4) = 0x43b73a;
  *(void ***)((int)ppvVar10 + -8) = ppvVar10;
  *(int *)((int)ppvVar10 + -0xc) = in_r12;
  *(undefined1 **)((int)ppvVar10 + -0x10) = in_r3;
  puVar11 = (undefined1 *)((int)ppvVar10 + -0x10);
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar8 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar8 = iVar8;
    iVar6 = (int)(char)method >> 0x20;
  }
  else {
    *(undefined4 *)((int)ppvVar10 + -0x14) = 0x43baa6;
    *(undefined1 **)((int)ppvVar10 + -0x18) = (undefined1 *)((int)ppvVar10 + -0x10);
    *(int *)((int)ppvVar10 + -0x1c) = in_r12;
    *(undefined4 *)((int)ppvVar10 + -0x20) = 0xe1a0000d;
    puVar11 = (undefined1 *)((int)ppvVar10 + 0x50);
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
        coprocessor_loadlong(0,in_cr6,iVar8 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar8 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(void **)(puVar11 + 0x20) = method;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar8 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar8 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  pUStack000001d0 = icon;
  iVar8 = (*unaff_r5)(in_s8 + in_s0,uVar5 << 2,iVar8,method,iVar6 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar8 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar8 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)(puVar11 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar11 + -8) = puVar11;
  *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
  *(uint *)(puVar11 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar8 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = puVar11 + 0x10;
  *(uint *)(puVar11 + 0x10) = uVar9;
  bVar13 = iVar8 < 0;
  while (!bVar13) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar12 + -4) = 0x43fff2;
    *(undefined1 **)(puVar12 + -8) = puVar12;
    *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar12 + -0x10) = 0xeb1d55a1;
    puVar12 = puVar12 + -0x10;
    iVar8 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar13 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar9 << 2);
  return;
}



// void UISliderAds__SetClipRect (UISliderAds_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x42a7d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetClipRect(UISliderAds *__this,UnityEngine_Rect clip,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  int in_stack_00000130;
  
  coprocessor_function(1,0,4,in_cr0,in_cr0,in_cr8);
  *(char *)((int)__this * 8 + in_stack_00000130) = (char)((int)__this * 8);
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}



// void UISliderAds__SetScroller (UISliderAds_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42a7e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetScroller
               (UISliderAds *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar10;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  UISliderAds **ppUVar11;
  undefined1 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined4 uVar14;
  float in_s8;
  undefined1 uStack00000004;
  undefined1 uStack00000038;
  UISliderAds *apUStack_28 [2];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  iVar7 = iRame1a00019;
  puStack_20 = auStack_18;
  if (method == (void *)0x0) {
    coprocessor_moveto(10,1,0,0,in_cr2,in_cr0);
    coprocessor_movefromRt(5,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(6,in_cr11,&uStack00000004);
  uVar5 = (int)method * 4;
  uStack_1c = 0x43b73a;
  ppUVar11 = apUStack_28;
  uVar14 = *(undefined4 *)(uVar5 + 0xc);
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method >> 0x20,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + in_r12;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = in_r12 + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)method >> 0x20;
    iVar8 = (int)(char)((int)method >> 0x1f) >> 0x20;
    iVar10 = -0x14eaebdb;
  }
  else {
    ppUVar11 = (UISliderAds **)&uStack00000038;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    iVar6 = iRame1a00011;
    iVar8 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    iVar10 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = in_r12 + (in_r12 >> 1);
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
  coprocessor_load(0,in_cr10,iVar10 + 0x14);
  *(int *)((int)ppUVar11 + 0x20) = iVar6;
  uVar3 = *(undefined2 *)(iVar8 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar8 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  apUStack_28[0] = __this;
  iVar7 = (*unaff_r5)(in_s8 + min,max,spacing,rct.m_XMin,rct.m_YMin,rct.m_Width,uVar14,uVar5 << 2,
                      iVar7,iVar6,iVar8 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)((int)ppUVar11 + -4) = 0x43e8f6;
  *(UISliderAds ***)((int)ppUVar11 + -8) = ppUVar11;
  *(undefined4 *)((int)ppUVar11 + -0xc) = extraout_r12;
  *(uint *)((int)ppUVar11 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = (undefined1 *)((int)ppUVar11 + 0x10);
  *(uint *)((int)ppUVar11 + 0x10) = uVar9;
  bVar13 = iVar7 < 0;
  while (!bVar13) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar12 + -4) = 0x43fff2;
    *(undefined1 **)(puVar12 + -8) = puVar12;
    *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar12 + -0x10) = 0xeb1d55a1;
    puVar12 = puVar12 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar13 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar9 << 2);
  return;
}



// void UISliderAds__SetSelection (UISliderAds_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x42a8e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetSelection(UISliderAds *__this,int index,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0xc,1,4,in_cr5,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderAds__GetScrollerState (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a934
// (no function at this address)

// void UISliderAds__Draw (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a954

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Draw(UISliderAds *__this,void *method)

{
  code cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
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
  undefined8 uVar15;
  float in_s8;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined1 uStack00000000;
  undefined4 in_stack_0000017c;
  undefined1 *in_stack_00000180;
  undefined1 *in_stack_00000184;
  undefined4 in_stack_00000188;
  undefined1 uStack0000018c;
  undefined1 *puStack00000190;
  undefined1 *puStack00000194;
  undefined4 uStack00000198;
  undefined1 uStack0000019c;
  undefined1 *puStack000001a0;
  undefined1 *puStack000001a4;
  undefined4 uStack000001a8;
  undefined1 uStack000001ac;
  undefined1 *puStack000001b0;
  undefined1 *puStack000001b4;
  int in_stack_000001b8;
  undefined1 uStack000001bc;
  undefined1 uStack000001ec;
  undefined1 auStack_14 [4];
  
  iVar5 = in_stack_000001b8;
  *(int *)(in_r12 + 0x78) = in_r12;
  _uStack0000018c = in_r12 * 4;
  uVar15 = VectorAdd(in_d16,unaff_d14,8,1);
  uVar15 = SatQ(uVar15,8,1);
  _uStack00000000 = 0x43b4ca;
  uVar3 = *(ushort *)(in_r12 * 4 + 0x18);
  coprocessor_load(0xc,in_cr8,auStack_14);
  puStack000001b4 = &uStack000001bc;
  in_stack_000001b8 = 0x43b9f6;
  puStack000001a4 = &uStack000001ac;
  UNRECOVERED_JUMPTABLE = (code *)(in_r12 * 4 >> 0x20);
  uStack000001a8 = 0x43bcc6;
  puStack00000194 = &uStack0000019c;
  *(int *)_uStack0000018c = _uStack0000018c;
  *(code **)(_uStack0000018c + 4) = UNRECOVERED_JUMPTABLE;
  iVar6 = iRame1a00019;
  uStack00000198 = 0x43b73a;
  puVar12 = &uStack0000018c;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar10 = UNRECOVERED_JUMPTABLE + iVar5;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar5 = iVar5 + unaff_r4 * 8;
    *(int *)iVar5 = iVar5;
    uVar9 = (uint)uVar3;
    iVar7 = (int)(char)uVar3 >> 0x20;
    iVar11 = -0x1264f5fe;
  }
  else {
    in_stack_00000188 = 0x43baa6;
    in_stack_0000017c = 0xe1a0000d;
    puVar12 = &uStack000001ec;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar10 = (code *)(iRame1a00019 + -0x4c);
    uVar9 = uRame1a00011;
    iVar7 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar11 = iRame1a0001d;
    in_stack_00000180 = (undefined1 *)register0x00000054;
    in_stack_00000184 = &uStack0000018c;
    if ((code *)0x97ffffe8 < pcRame1a0000d) {
      if (pcRame1a0000d < (code *)0x97ffffe9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar5 = iVar5 + ((int)&uStack00000000 >> 1);
      *(int *)iVar5 = iVar5;
      coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar11 + 0x14);
  _uStack000001ac = _uStack0000018c;
  puStack000001b0 = (undefined1 *)register0x00000054;
  *(uint *)(puVar12 + 0x20) = uVar9;
  uVar4 = *(undefined2 *)(iVar7 + 0x18);
  uVar3 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar7 + 0xc) = uVar4;
  *(ushort *)(iVar6 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar8 = (uint)(byte)cVar1;
  puStack00000190 = (undefined1 *)register0x00000054;
  puStack000001a0 = (undefined1 *)register0x00000054;
  iVar6 = (*UNRECOVERED_JUMPTABLE)(in_s8 + (float)uVar15,uVar8 << 2,iVar6,uVar9,iVar7 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar7 * 4 + -0x84);
  *(undefined4 *)(puVar12 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar12 + -8) = puVar12;
  *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
  *(uint *)(puVar12 + -0x10) = uVar8 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar13 = puVar12 + 0x10;
  *(uint *)(puVar12 + 0x10) = uVar9;
  bVar14 = iVar6 < 0;
  while (!bVar14) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar13 + -4) = 0x43fff2;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar13 + -0x10) = 0xeb1d55a1;
    puVar13 = puVar13 + -0x10;
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar14 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar10 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar9 << 2);
  return;
}



// void UISliderAds__Destory (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42aab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Destory(UISliderAds *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  int in_stack_00000120;
  
  coprocessor_function(1,0,4,in_cr0,in_cr0,in_cr8);
  *(char *)(unaff_r4 * 4 + in_stack_00000120) = (char)(unaff_r4 * 4);
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}



// void UISliderAds__Update (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42ac18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Update(UISliderAds *__this,void *method)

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
  int iVar9;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar10;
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
  undefined1 uStack00000038;
  undefined1 auStack_28 [8];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  iVar7 = iRame1a00019;
  puStack_20 = auStack_18;
  uVar5 = ((int)__this >> 0xb) * 4;
  uStack_1c = 0x43b73a;
  puVar10 = auStack_28;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)(char)in_r2 >> 0x20;
    iVar9 = (int)(unaff_r5 + ((int)__this >> 0xb)) >> 0x1f;
  }
  else {
    puVar10 = &uStack00000038;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar6 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    iVar9 = iRame1a0001d;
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
  coprocessor_load(0,in_cr10,iVar9 + 0x14);
  *(int *)(puVar10 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*unaff_r5)(in_s8 + in_s0,uVar5 << 2);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)(puVar10 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar10 + -8) = puVar10;
  *(undefined4 *)(puVar10 + -0xc) = extraout_r12;
  *(uint *)(puVar10 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar11 = puVar10 + 0x10;
  *(uint *)(puVar10 + 0x10) = uVar8;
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
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}



// bool UISliderAds__HandleInput (UISliderAds_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42af88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::HandleInput(UISliderAds *__this,UITouchInner touch,void *method)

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
  int unaff_r4;
  uint uVar10;
  code *pcVar11;
  int iVar12;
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
  undefined8 uVar16;
  float in_s8;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined1 uStack0000019c;
  float fStack000001a0;
  undefined1 *puStack000001a4;
  undefined4 uStack000001a8;
  undefined1 uStack000001ac;
  float fStack000001b0;
  undefined1 *puStack000001b4;
  undefined4 uStack000001b8;
  undefined1 uStack000001bc;
  float fStack000001c0;
  undefined1 *puStack000001c4;
  int in_stack_000001c8;
  undefined1 uStack000001cc;
  undefined1 auStack_7ffffffe [2147483630];
  undefined1 auStack_4 [4];
  
  iVar7 = in_stack_000001c8;
  fStack000001a0 = touch.deltaTime;
  *(int *)(unaff_r4 + 0x78) = unaff_r4;
  _uStack0000019c = unaff_r4 * 4;
  uVar16 = VectorAdd(in_d16,unaff_d14,8,1);
  uVar16 = SatQ(uVar16,8,1);
  uVar3 = *(ushort *)(unaff_r4 * 4 + 0x18);
  coprocessor_load(0xc,in_cr8,auStack_4);
  puStack000001c4 = &uStack000001cc;
  in_stack_000001c8 = 0x43b9f6;
  puStack000001b4 = &uStack000001bc;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r4 * 4 >> 0x20);
  uStack000001b8 = 0x43bcc6;
  puStack000001a4 = &uStack000001ac;
  *(int *)_uStack0000019c = _uStack0000019c;
  *(code **)(_uStack0000019c + 4) = UNRECOVERED_JUMPTABLE;
  iVar8 = iRame1a00019;
  uVar6 = (int)touch.position.x * 4;
  uStack000001a8 = 0x43b73a;
  puVar13 = &uStack0000019c;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + iVar7;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = iVar7 + (int)touch.deltaPosition.x * 8;
    *(int *)iVar7 = iVar7;
    uVar10 = (uint)uVar3;
    iVar9 = (int)(char)uVar3 >> 0x20;
    iVar12 = -0x1264f5fe;
  }
  else {
    puVar13 = (undefined1 *)((int)register0x00000054 + 0x1fc);
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    uVar10 = uRame1a00011;
    iVar9 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar12 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar6) && pcRame1a0000d + uVar6 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar6) && pcRame1a0000d + uVar6 != (code *)0x0) {
        iVar7 = iVar7 + ((int)fStack000001a0 >> 1);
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
  _uStack000001bc = _uStack0000019c;
  fStack000001c0 = fStack000001a0;
  *(uint *)(puVar13 + 0x20) = uVar10;
  uVar4 = *(undefined2 *)(iVar9 + 0x18);
  uVar3 = *(ushort *)(iVar8 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar9 + 0xc) = uVar4;
  *(ushort *)(iVar8 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar6 = (uint)(byte)cVar1;
  fStack000001b0 = fStack000001a0;
  iVar8 = (*UNRECOVERED_JUMPTABLE)(in_s8 + (float)uVar16,uVar6 << 2,iVar8,uVar10,iVar9 * 4 >> 0x11);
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



// void UISliderAds__HandleEvent (UISliderAds_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42b20c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::HandleEvent
               (UISliderAds *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar10;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  void **ppvVar11;
  undefined1 *puVar12;
  int unaff_lr;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 in_d2;
  float in_s8;
  undefined8 in_d31;
  undefined1 uStack00000038;
  void *apvStack_28 [2];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  void *pvStack_14;
  
  iVar6 = iRame1a00019;
  puStack_20 = (undefined1 *)&iStack_18;
  VectorRoundHalvingAdd(in_d2,in_d31,2,1);
  uStack_1c = 0x43b73a;
  ppvVar11 = apvStack_28;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(command,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar5 = command;
    iVar7 = (int)(char)command >> 0x20;
    iVar10 = -0x1a730000;
  }
  else {
    ppvVar11 = (void **)&uStack00000038;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    iVar5 = iRame1a00011;
    iVar7 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    iVar10 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,(uint)control) && pcRame1a0000d + (int)control != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,(uint)control) && pcRame1a0000d + (int)control != (code *)0x0)
      {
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
  coprocessor_load(0,in_cr10,iVar10 + 0x14);
  *(int *)((int)ppvVar11 + 0x20) = iVar5;
  uVar3 = *(undefined2 *)(iVar7 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar7 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar8 = (uint)(byte)cVar1;
  apvStack_28[0] = method;
  iStack_18 = command;
  pvStack_14 = method;
  iVar6 = (*unaff_r5)(in_s8 + wparam,uVar8 << 2,iVar6,iVar5,iVar7 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar7 * 4 + -0x84);
  *(undefined4 *)((int)ppvVar11 + -4) = 0x43e8f6;
  *(void ***)((int)ppvVar11 + -8) = ppvVar11;
  *(undefined4 *)((int)ppvVar11 + -0xc) = extraout_r12;
  *(uint *)((int)ppvVar11 + -0x10) = uVar8 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = (undefined1 *)((int)ppvVar11 + 0x10);
  *(uint *)((int)ppvVar11 + 0x10) = uVar9;
  bVar13 = iVar6 < 0;
  while (!bVar13) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar12 + -4) = 0x43fff2;
    *(undefined1 **)(puVar12 + -8) = puVar12;
    *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar12 + -0x10) = 0xeb1d55a1;
    puVar12 = puVar12 + -0x10;
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar13 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar9 << 2);
  return;
}



