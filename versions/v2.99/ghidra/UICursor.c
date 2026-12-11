// UICursor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICursor___ctor (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a6544

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::_ctor(UICursor *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteSet *__this_00;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  *(undefined1 *)((int)__this >> 0x20) = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  iVar3 = *(int *)(uVar1 + 0x34);
  if (iVar3 == 0) {
    return;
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
  return;
}



// void UICursor__Awake (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a654c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Awake(UICursor *__this,void *method)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  undefined1 auStack_24 [4];
  
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = 0xe5900000;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674(iVar1,method,auStack_24);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// void UICursor__OnDestroy (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a65b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::OnDestroy(UICursor *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *extraout_r1;
  int in_r2;
  int iVar3;
  uint unaff_r4;
  int *piVar4;
  int unaff_r5;
  
  if ((uint)(in_r2 * 2) <= unaff_r4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
    method = extraout_r1;
  }
  iVar2 = unaff_r5 + unaff_r4 * 4;
  iVar3 = *(int *)(iVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674(iVar2,method);
  }
  piVar4 = *(int **)(iVar3 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674(iVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(*piVar4 + 0x1b0));
  return;
}



// void UICursor__Start (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a6618

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Start(UICursor *__this,void *method)

{
  int in_r2;
  uint in_r3;
  int unaff_r5;
  undefined4 *unaff_r7;
  int in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 in_stack_00000120;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)auStack_10;
  *unaff_r7 = method;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = unaff_r5;
  *(undefined2 *)(in_r3 * 4 + 0x2c) = 0xbc;
  *(short *)(in_r2 + 0x28) = (short)unaff_r7[0x10];
  if (-1 < (int)(unaff_r7 + 3)) {
    do {
    } while ((in_r3 & 0x10000000) != 0);
    *(undefined1 *)(in_r3 * 0x10) = in_stack_00000120;
    *(int *)(in_r12 * 2) = in_r2;
    *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = in_r3 * 4;
    puVar1[3] = ((int)(in_r3 << 4) >> 0x20) - unaff_r5;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}



// void UICursor__Update (UICursor_o* __this, const MethodInfo* method);
// RVA 0x4a67a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Update(UICursor *__this,void *method)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r6;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined *puVar4;
  undefined1 auStack_18 [4];
  
  puVar4 = &UNK_00988d0c;
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  iVar1 = unaff_r11 + (in_r12 >> 0x20) + 8;
  *(undefined4 *)(unaff_r6 + iVar1) = 0x85;
  iVar1 = in_r12 + iVar1 * 0x10;
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    puVar4 = (undefined *)func_0x00bbf674(&UNK_00988d0c,iVar1,method,auStack_18);
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(puVar4,iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}



// void UICursor__Clear (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4a6b54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICursor::Clear(void *__this,void *method)

{
  int in_r2;
  uint in_r3;
  int in_r12;
  undefined1 in_stack_00000130;
  
  do {
  } while ((in_r3 & 0x40000000) != 0);
  *(undefined1 *)(in_r3 * 4) = in_stack_00000130;
  *(int *)(in_r12 * 2) = in_r2;
  *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICursor__Set (Il2CppObject* __this, UIAtlas_o* atlas, System_String_o* sprite, const MethodInfo* method);
// RVA 0x4a6bf4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004bebb8

