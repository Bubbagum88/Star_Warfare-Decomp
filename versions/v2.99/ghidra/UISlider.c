// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISlider___ctor (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428520

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::_ctor(UISlider *__this,void *method)

{
  *(undefined4 *)((int)method * 2) = 0x1a000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UISlider__get_sliderValue (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428658

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISlider::get_sliderValue(UISlider *__this,void *method)

{
  int iVar1;
  uint in_r2;
  uint in_r3;
  int unaff_r4;
  uint *puVar2;
  uint *puVar3;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar4;
  uint *puVar5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  puVar2 = (uint *)(unaff_r4 * 0x1000);
  iVar1 = (int)puVar2 >> 1;
  *unaff_r5 = in_r2;
  unaff_r5[1] = (uint)unaff_r6;
  *puVar2 = in_r3;
  puVar2[1] = (uint)(unaff_r5 + 2);
  puVar2[2] = (uint)unaff_r6;
  puVar2[3] = in_r3 << 2;
  puVar2 = puVar2 + 4;
  puVar5 = unaff_r5 + 2;
  do {
    puVar3 = puVar5;
    *puVar2 = in_r3 * 4;
    puVar4 = puVar2 + 1;
    if ((int)((iVar1 - (int)puVar4) - (uint)((in_r3 & 0x40000000) == 0)) < 0) {
      *(undefined4 *)((int)method * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar4 = in_r2;
    puVar2[2] = in_r3;
    puVar2[3] = (uint)puVar4;
    puVar2[4] = (uint)puVar3;
    iVar1 = (int)puVar4 * 4 >> ((uint)puVar4 & 0xff);
    *unaff_r6 = in_r2;
    unaff_r6[1] = in_r3 << 2;
    unaff_r6[2] = in_r3;
    unaff_r6[3] = (uint)puVar3;
    unaff_r6 = unaff_r6 + 4;
    *puVar3 = (uint)unaff_r6;
    puVar3[1] = in_r3 << 2;
    puVar5 = puVar3 + 2;
    puVar2 = puVar4;
  } while ((int)(in_r3 << 2) < 0);
  *puVar5 = in_r2;
  puVar3[3] = in_r3;
  puVar3[4] = (uint)puVar4;
  puVar3[5] = (uint)puVar5;
  puVar3[6] = (uint)unaff_r6;
  coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__set_sliderValue (UISlider_o* __this, float value, const MethodInfo* method);
// RVA 0x4287d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::set_sliderValue(UISlider *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__Set (UISlider_o* __this, float input, bool force, const MethodInfo* method);
// RVA 0x4287e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Set(UISlider *__this,float input,bool force,void *method)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar1;
  int unaff_r8;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  
  iVar1 = *(int *)(unaff_r4 + 0x10);
  *unaff_r5 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r5[1] = iVar1;
  unaff_r5[2] = unaff_lr;
  if (*(short *)(iVar1 + 0x18) == 0) {
    coprocessor_load(0,in_cr0,unaff_r5 + 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(short *)(iVar1 + 0x18) == 0) {
    *(char *)(iVar1 + 1) = (char)(unaff_r8 >> 1) + -0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
  } while( true );
}



// UnityEngine_Vector2_o UISlider__get_fullSize (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428ecc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISlider::get_fullSize(UISlider *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__set_fullSize (UISlider_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x428ee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::set_fullSize(UISlider *__this,UnityEngine_Vector2 value,void *method)

{
  UnityEngine_BoxCollider *unaff_r4;
  int unaff_r6;
  
  *(UnityEngine_BoxCollider **)(unaff_r6 + 0x30) = unaff_r4;
  __this->mCol = unaff_r4;
  unaff_r4[2].m_CachedPtr = (void *)((int)unaff_r4 << 2);
  __this->thumb = (UnityEngine_Transform *)0x0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__ForceUpdate (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428fb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::ForceUpdate(UISlider *__this,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UISlider__Init (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428fc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Init(UISlider *__this,void *method)

{
  int iVar1;
  uint in_r2;
  uint in_r3;
  uint *puVar2;
  uint *unaff_r4;
  uint *puVar3;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar4;
  uint *puVar5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  iVar1 = (int)unaff_r4 >> 1;
  *unaff_r5 = in_r2;
  unaff_r5[1] = (uint)unaff_r6;
  *unaff_r4 = in_r3;
  unaff_r4[1] = (uint)(unaff_r5 + 2);
  unaff_r4[2] = (uint)unaff_r6;
  unaff_r4[3] = in_r3 << 2;
  puVar2 = unaff_r4 + 4;
  puVar5 = unaff_r5 + 2;
  do {
    puVar3 = puVar5;
    *puVar2 = in_r3 * 4;
    puVar4 = puVar2 + 1;
    if ((int)((iVar1 - (int)puVar4) - (uint)((in_r3 & 0x40000000) == 0)) < 0) {
      *(undefined4 *)((int)method * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar4 = in_r2;
    puVar2[2] = in_r3;
    puVar2[3] = (uint)puVar4;
    puVar2[4] = (uint)puVar3;
    iVar1 = (int)puVar4 * 4 >> ((uint)puVar4 & 0xff);
    *unaff_r6 = in_r2;
    unaff_r6[1] = in_r3 << 2;
    unaff_r6[2] = in_r3;
    unaff_r6[3] = (uint)puVar3;
    unaff_r6 = unaff_r6 + 4;
    *puVar3 = (uint)unaff_r6;
    puVar3[1] = in_r3 << 2;
    puVar5 = puVar3 + 2;
    puVar2 = puVar4;
  } while ((int)(in_r3 << 2) < 0);
  *puVar5 = in_r2;
  puVar3[3] = in_r3;
  puVar3[4] = (uint)puVar4;
  puVar3[5] = (uint)puVar5;
  puVar3[6] = (uint)unaff_r6;
  coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__Awake (UISlider_o* __this, const MethodInfo* method);
// RVA 0x429640

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Awake(UISlider *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 1) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__Start (UISlider_o* __this, const MethodInfo* method);
// RVA 0x4296e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Start(UISlider *__this,void *method)

{
  return;
}



// void UISlider__OnPress (UISlider_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4299fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPress(UISlider *__this,bool pressed,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  if (unaff_r4 == 0) {
    *(char *)(unaff_r6 + 1) = (char)(unaff_r8 >> 1) + -0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
  } while( true );
}



// void UISlider__UpdateDrag (UISlider_o* __this, const MethodInfo* method);
// RVA 0x429aac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::UpdateDrag(UISlider *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r4;
  
  *(undefined1 *)((unaff_r4 >> 0x16) + 1) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISlider__OnDrag (UISlider_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x42a0a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnDrag(UISlider *__this,UnityEngine_Vector2 delta,void *method)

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
  code *in_r3;
  int unaff_r4;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int iVar9;
  int unaff_r8;
  undefined4 extraout_r12;
  int *piVar10;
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
  float in_s8;
  undefined4 uStack00000000;
  int in_stack_00000004;
  undefined1 *puStack00000008;
  int in_stack_0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000050;
  int aiStack_10 [2];
  
  coprocessor_moveto(10,4,7,unaff_lr,in_cr1,in_cr15);
  puStack00000008 = &uStack00000010;
  *(char *)((int)&__this->m_CachedPtr + unaff_lr + 1) = (char)in_r2;
  aiStack_10[0] = (unaff_r7 >> 4) * 4;
  uStack00000000 = 0xe79f0000;
  *(int *)aiStack_10[0] = aiStack_10[0];
  *(code **)(aiStack_10[0] + 4) = in_r3;
  iVar7 = iRame1a00019;
  uVar5 = (int)__this * 4;
  piVar10 = aiStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    UNRECOVERED_JUMPTABLE = in_r3 + in_stack_0000000c;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = in_stack_0000000c + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)(char)in_r2 >> 0x20;
    iVar9 = unaff_r4 * 0x10 + -0x80;
  }
  else {
    piVar10 = (int *)&uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar6 = iRame1a00015;
    in_r3 = pcRame1a0000d;
    iVar9 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = in_stack_0000000c + (in_stack_00000004 >> 1);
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
  *(int *)((int)piVar10 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = in_r3[2];
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*in_r3)(in_s8 + delta.x,uVar5 << 2);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)((int)piVar10 + -4) = 0x43e8f6;
  *(int **)((int)piVar10 + -8) = piVar10;
  *(undefined4 *)((int)piVar10 + -0xc) = extraout_r12;
  *(uint *)((int)piVar10 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,in_r3,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar11 = (undefined1 *)((int)piVar10 + 0x10);
  *(uint *)((int)piVar10 + 0x10) = uVar8;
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



// void UISlider__OnPressThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, bool pressed, const MethodInfo* method);
// RVA 0x42a0a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPressThumb(UISlider *__this,UnityEngine_GameObject *go,bool pressed,void *method)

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
  int unaff_r4;
  uint uVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  int unaff_r8;
  undefined4 extraout_r12;
  int *piVar11;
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
  float in_s0;
  float in_s8;
  undefined4 uStack00000000;
  int in_stack_00000004;
  undefined1 *puStack00000008;
  int in_stack_0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000050;
  int aiStack_10 [2];
  
  puStack00000008 = &uStack00000010;
  *(bool *)((int)&__this->m_CachedPtr + unaff_lr + 1) = pressed;
  aiStack_10[0] = (unaff_r7 >> 4) * 4;
  uStack00000000 = 0xe79f0000;
  *(int *)aiStack_10[0] = aiStack_10[0];
  *(void **)(aiStack_10[0] + 4) = method;
  iVar7 = iRame1a00019;
  uVar5 = (int)__this * 4;
  piVar11 = aiStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)pressed,3)) {
    iVar9 = in_stack_0000000c + (int)method;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = in_stack_0000000c + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    uVar8 = (uint)pressed;
    iVar6 = 0;
    iVar10 = unaff_r4 * 0x10 + -0x80;
  }
  else {
    piVar11 = (int *)&uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    iVar9 = iRame1a00019 + -0x4c;
    uVar8 = uRame1a00011;
    iVar6 = iRame1a00015;
    method = pcRame1a0000d;
    iVar10 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = in_stack_0000000c + (in_stack_00000004 >> 1);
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
  *(uint *)((int)piVar11 + 0x20) = uVar8;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = *(code *)((int)method + 2);
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*method)(in_s8 + in_s0,uVar5 << 2,iVar7,uVar8,iVar6 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)((int)piVar11 + -4) = 0x43e8f6;
  *(int **)((int)piVar11 + -8) = piVar11;
  *(undefined4 *)((int)piVar11 + -0xc) = extraout_r12;
  *(uint *)((int)piVar11 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,method,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = (undefined1 *)((int)piVar11 + 0x10);
  *(uint *)((int)piVar11 + 0x10) = uVar8;
  bVar13 = iVar7 < 0;
  while (!bVar13) {
    uVar8 = 0xeb1d55a1;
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
  UNRECOVERED_JUMPTABLE = (code *)(iVar9 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}



// void UISlider__OnDragThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x42a0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnDragThumb
               (UISlider *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint in_r12;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr15;
  int in_stack_00000130;
  
  iVar2 = coprocessor_movefromRt(10,3,7,in_cr13,in_cr15);
  iVar1 = (in_r3 << 0x12) >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(int *)((int)method + iVar1) = iVar1;
  iVar2 = iVar2 + (in_r12 >> 1);
  *(int *)(iVar2 * 2) = iVar2;
  coprocessor_function(1,0,4,in_cr0,in_cr0,in_cr8);
  *(char *)(unaff_r4 * 4 + in_stack_00000130) = (char)(unaff_r4 * 4);
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}



// void UISlider__OnKey (UISlider_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x42a0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnKey(UISlider *__this,int key,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  int in_stack_00000130;
  
  iVar1 = (in_r3 << 0x12) >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(int *)((int)method + iVar1) = iVar1;
  iVar1 = unaff_lr + (in_r12 >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_function(1,0,4,in_cr0,in_cr0,in_cr8);
  *(char *)(unaff_r4 * 4 + in_stack_00000130) = (char)(unaff_r4 * 4);
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}



