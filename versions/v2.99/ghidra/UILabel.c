// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UILabel__set_supportEncoding (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x401a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_supportEncoding(UILabel *__this,bool value,void *method)

{
  int iVar1;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 uStack00000018;
  undefined1 auStack_10 [8];
  
  iVar1 = (unaff_lr >> 8) * 2;
  *(short *)(&uStack00000018 + iVar1) = (short)auStack_10 + (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UILabel__set_text (UILabel_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x401b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_text(UILabel *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_showLastPasswordChar (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x401cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_showLastPasswordChar(UILabel *__this,bool value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// System_String_o* UILabel__get_text (UILabel_o* __this, const MethodInfo* method);
// RVA 0x401f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UILabel::get_text(UILabel *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UILabel__set_password (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x401f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_password(UILabel *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UILabel__get_multiLine (UILabel_o* __this, const MethodInfo* method);
// RVA 0x404118

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_multiLine(UILabel *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIFont_o* UILabel__get_font (UILabel_o* __this, const MethodInfo* method);
// RVA 0x40412c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIFont * UILabel::get_font(UILabel *__this,void *method)

{
  undefined1 *puVar1;
  int in_r2;
  uint unaff_r5;
  
  puVar1 = (undefined1 *)((unaff_r5 & 0x7fffffff) >> 7 & in_r2 >> 0x20);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UILabel__get_shrinkToFit (UILabel_o* __this, const MethodInfo* method);
// RVA 0x404134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_shrinkToFit(UILabel *__this,void *method)

{
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 * 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UILabel__get_lineWidth (UILabel_o* __this, const MethodInfo* method);
// RVA 0x40413c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_lineWidth(UILabel *__this,void *method)

{
  code *pcVar1;
  undefined2 unaff_r6;
  undefined2 *unaff_r7;
  undefined8 in_d16;
  undefined8 in_d18;
  
  *unaff_r7 = unaff_r6;
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



// void UILabel___ctor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406860

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::_ctor(UILabel *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr13;
  undefined1 auStack_30 [40];
  
  coprocessor_store(0,in_cr13,auStack_30);
  *(undefined4 *)(unaff_r7 + 4) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UILabel__get_hasChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_hasChanged(UILabel *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];
  
  coprocessor_moveto(2,4,1,auStack_90 + unaff_lr * 0x10000000 + 0x80,in_cr1,in_cr12);
  *(int *)(in_r2 * 4 + in_r3) = unaff_lr + (int)(&UNK_00417594 + unaff_r5) * unaff_lr;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_hasChanged (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x406b6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_hasChanged(UILabel *__this,bool value,void *method)

{
  ushort uVar1;
  void **ppvVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  undefined1 *puVar4;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  *(char *)(unaff_r7 + 1) = (char)__this;
  *(short *)(unaff_r4 + 0xc) = (short)__this;
  *(short *)(in_r3 + 10) = (short)__this;
  coprocessor_function(0xf,1,4,in_cr3,in_cr0,in_cr12);
  coprocessor_function(0,8,0,in_cr2,in_cr9,in_cr0);
  ppvVar2 = &__this->klass + unaff_r4;
  coprocessor_load(0,in_cr4,unaff_r4 + unaff_r8 + 0xe0);
  *(void ***)((int)&__this->klass + (int)ppvVar2) = ppvVar2;
  iVar3 = *(int *)(unaff_r6 + 0x6a);
  coprocessor_load(0,in_cr0,&uStack00000000);
  *(int *)(unaff_r4 * 4 + iVar3) = (int)ppvVar2 * 0x40;
  coprocessor_moveto(10,0,2,iVar3,in_cr0,in_cr8);
  coprocessor_load(0,in_cr1,unaff_pc + 0x14);
  do {
    *(int *)((int)register0x00000054 + 0x3a0) = unaff_r6 + 0x12;
    uVar1 = *(ushort *)(iVar3 + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x418c6e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = (int)ppvVar2 * 0x40;
    *(uint *)((int)register0x00000054 + -0x14) = (uint)uVar1;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r4 * 4;
    puVar4 = (undefined1 *)((int)register0x00000054 + -0x18);
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    coprocessor_load(0,in_cr13,puVar4);
  } while( true );
}



// void UILabel__set_font (UILabel_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x406bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_font(UILabel *__this,UIFont *value,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar9;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack0000018c;
  undefined1 auStack_28 [16];
  
  puVar6 = (undefined4 *)0xe5c02034;
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  uRame5c02040 = 0xe5c02034;
  *(undefined2 *)(unaff_r6 + 0x2a) = 0x9574;
  coprocessor_store(8,in_cr3,&uStack0000018c);
  puVar5 = (undefined *)0x0;
  puVar9 = (undefined4 *)auStack_28;
  puVar4 = &UNK_004192f8;
  puVar8 = puRam970080f4;
  while( true ) {
    puVar4[1] = (char)puVar5;
    uRam00000000 = in_r12;
    puVar9[-1] = 0x970080d0;
    puVar9[-2] = puVar6;
    puVar9 = puVar9 + -3;
    *puVar9 = 0;
    uVar2 = uRam00000004;
    if (puVar6 != (undefined4 *)0x0) break;
    puVar6 = unaff_lr + (int)puVar8 * 4;
    *(undefined2 *)((int)puVar8 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uRam9700810e = SUB42(puVar6,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      puVar6 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = (int)unaff_lr + uVar1;
      uRam0000001c = uRam9700810e;
    }
    *(int *)(iVar3 * 2) = iVar3;
    *(undefined2 *)(puVar8 + 0xd) = uVar2;
    puVar5 = (undefined *)*unaff_lr;
    puVar8 = (undefined4 *)unaff_lr[2];
    *puVar8 = 0;
    puVar4 = puVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UILabel__get_supportEncoding (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_supportEncoding(UILabel *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_r12;
  undefined1 *puVar4;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_function(0xf,1,4,in_cr3,in_cr0,in_cr12);
  coprocessor_function(0,8,0,in_cr2,in_cr9,in_cr0);
  iVar2 = in_r2 + (int)method;
  coprocessor_load(0,in_cr4,unaff_r4 + unaff_r8 + 0xe0);
  *(int *)((int)method + iVar2) = iVar2;
  iVar3 = *(int *)(unaff_r6 + 0x6a);
  coprocessor_load(0,in_cr0,&uStack00000000);
  *(int *)(in_r2 + iVar3) = iVar2 * 0x40;
  coprocessor_moveto(10,0,2,iVar3,in_cr0,in_cr8);
  coprocessor_load(0,in_cr1,unaff_pc + 0x14);
  do {
    *(int *)((int)register0x00000054 + 0x3a0) = unaff_r6 + 0x12;
    uVar1 = *(ushort *)(iVar3 + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x418c6e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = iVar2 * 0x40;
    *(uint *)((int)register0x00000054 + -0x14) = (uint)uVar1;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    puVar4 = (undefined1 *)((int)register0x00000054 + -0x18);
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    coprocessor_load(0,in_cr13,puVar4);
  } while( true );
}



// int32_t UILabel__get_symbolStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_symbolStyle(UILabel *__this,void *method)

{
  code *pcVar1;
  undefined8 in_d16;
  undefined8 in_d18;
  
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



// void UILabel__set_symbolStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_symbolStyle(UILabel *__this,int value,void *method)

{
  code *pcVar1;
  
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



// void UILabel__set_lineWidth (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406d40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_lineWidth(UILabel *__this,int value,void *method)

{
  int unaff_r7;
  undefined4 in_cr13;
  undefined1 auStack_20 [32];
  
  coprocessor_store(0,in_cr13,auStack_20);
  *(undefined4 *)(unaff_r7 + 4) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_multiLine (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x406d5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_multiLine(UILabel *__this,bool value,void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UILabel__get_maxLineCount (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406d98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_maxLineCount(UILabel *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int unaff_r5;
  int unaff_r7;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  *(int *)(unaff_r5 + (int)method) = unaff_r7 << 1;
  *unaff_lr = -in_r2;
  coprocessor_load(0,in_cr0,&uStack00000000);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_maxLineCount (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406da0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_maxLineCount(UILabel *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UILabel__get_password (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_password(UILabel *__this,void *method)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  undefined4 *unaff_r4;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  *unaff_r4 = in_r2;
  unaff_r4[1] = in_r3;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7 + -0x9c;
  piVar2 = *(int **)(unaff_r6 + 4);
  iVar5 = *(int *)(unaff_r6 + 8);
  iVar1 = *(int *)(unaff_r6 + 0x10);
  piVar3 = *(int **)(unaff_r6 + 0x14);
  iVar4 = *(int *)(unaff_r6 + 0x18);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)piVar2 << 2;
    piVar2[1] = iVar1;
    piVar2[2] = (int)piVar2;
    piVar2[3] = iVar4;
    piVar2[4] = iVar5;
    coprocessor_moveto(2,4,1,auStack_10 + unaff_lr * 0x10000000,in_cr1,in_cr12);
    *(int *)(*piVar3 * 4 + piVar3[1]) = unaff_lr + (int)(piVar3 + 0x105d68) * unaff_lr;
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// bool UILabel__get_showLastPasswordChar (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_showLastPasswordChar(UILabel *__this,void *method)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  piVar2 = *(int **)(unaff_r6 + 4);
  iVar5 = *(int *)(unaff_r6 + 8);
  iVar1 = *(int *)(unaff_r6 + 0x10);
  piVar3 = *(int **)(unaff_r6 + 0x14);
  iVar4 = *(int *)(unaff_r6 + 0x18);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)piVar2 << 2;
    piVar2[1] = iVar1;
    piVar2[2] = (int)piVar2;
    piVar2[3] = iVar4;
    piVar2[4] = iVar5;
    coprocessor_moveto(2,4,1,auStack_10 + unaff_lr * 0x10000000,in_cr1,in_cr12);
    *(int *)(*piVar3 * 4 + piVar3[1]) = unaff_lr + (int)(piVar3 + 0x105d68) * unaff_lr;
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// int32_t UILabel__get_effectStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_effectStyle(UILabel *__this,void *method)

{
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000004;
  undefined1 auStack_20 [32];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_store(0,in_cr13,auStack_20);
  *(undefined4 *)(&uStack00000004 + (int)__this * 8) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_effectStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectStyle(UILabel *__this,int value,void *method)

{
  return;
}



// UnityEngine_Color_o UILabel__get_effectColor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UILabel::get_effectColor(UILabel *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  do {
    coprocessor_function(1,8,2,in_cr0,in_cr10,in_cr0);
    coprocessor_function(0,2,0,in_cr1,in_cr8,in_cr0);
    coprocessor_function(0xe,1,4,in_cr3,in_cr0,in_cr1);
  } while( true );
}



// void UILabel__set_effectColor (UILabel_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x406ea0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectColor(UILabel *__this,UnityEngine_Color value,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 unaff_r4;
  int iVar7;
  int unaff_r6;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar10;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000188;
  undefined4 *in_stack_000001cc;
  undefined1 auStack_2c [16];
  
  *(char *)&__this->klass = (char)method;
  coprocessor_function(0xf,3,5,in_cr0,in_cr9,in_cr5);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  iVar7 = (int)in_stack_000001cc * 4;
  uRame3110005 = unaff_r4;
  in_stack_000001cc[3] = in_stack_000001cc;
  *(undefined2 *)(unaff_r6 + 0x2a) = 0x9574;
  puVar9 = *(undefined4 **)(iVar7 + 0x24);
  coprocessor_store(8,in_cr3,&uStack00000188);
  puVar6 = (undefined *)0x0;
  puVar10 = (undefined4 *)auStack_2c;
  puVar5 = &UNK_004192f8;
  while( true ) {
    puVar5[1] = (char)puVar6;
    uRam00000000 = in_r12;
    puVar10[-1] = iVar7;
    puVar10[-2] = in_stack_000001cc;
    puVar10 = puVar10 + -3;
    *puVar10 = 0;
    uVar3 = uRam00000004;
    if (in_stack_000001cc != (undefined4 *)0x0) break;
    in_stack_000001cc = unaff_lr + (int)puVar9 * 4;
    *(undefined2 *)((int)puVar9 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar8 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(in_stack_000001cc,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar8;
      in_stack_000001cc = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar9 + 0xd) = uVar3;
    *(undefined2 *)(iVar7 + 0x3e) = uVar2;
    puVar6 = (undefined *)*unaff_lr;
    puVar9 = (undefined4 *)unaff_lr[2];
    *puVar9 = 0;
    puVar5 = puVar6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UILabel__get_effectDistance (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406f68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UILabel::get_effectDistance(UILabel *__this,void *method)

{
  int in_r2;
  int *in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  *(undefined4 *)(unaff_r5 + (int)method) = unaff_r4;
  *unaff_lr = -in_r2;
  coprocessor_load(0,in_cr0,&uStack00000000);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_effectDistance (UILabel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x406f7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectDistance(UILabel *__this,UnityEngine_Vector2 value,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_lr;
  
  uRam00000000 = in_r3;
  uRam00000004 = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__set_shrinkToFit (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x407048

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_shrinkToFit(UILabel *__this,bool value,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_lr;
  
  uRam00000000 = in_r3;
  uRam00000004 = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* UILabel__get_processedText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407078

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UILabel::get_processedText(UILabel *__this,void *method)

{
  int unaff_r10;
  undefined4 in_cr0;
  
  coprocessor_loadlong(0xb,in_cr0,unaff_r10 + -0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__ProcessText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4071b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ProcessText(UILabel *__this,void *method)

{
  *(UnityEngine_Vector3 **)((int)&__this->mSize * 2) = &__this->mSize;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UILabel__get_material (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4079fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UILabel::get_material(UILabel *__this,void *method)

{
  int extraout_r2;
  int *extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe5900000;
  func_0x0025d55c(__this);
                    /* WARNING: Read-only address (ram,0x00417f25) is written */
  iRam00417f25 = -extraout_r2;
  coprocessor_load(0,in_cr0,auStack_10);
  coprocessor_load(0xb,in_cr14,*extraout_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UILabel__get_relativeSize (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407b2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UILabel::get_relativeSize(UILabel *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__OnStart (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnStart(UILabel *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UILabel__MarkAsChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MarkAsChanged(UILabel *__this,void *method)

{
  ushort uVar1;
  undefined4 in_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 auStack_7ffffffc [536870899];
  uint auStack_30 [6];
  undefined1 auStack_18 [8];
  
  puVar3 = auStack_18;
  do {
    *(undefined4 *)(puVar3 + 0x3a0) = unaff_r6;
    uVar1 = *(ushort *)(((int)__this >> 0x20) + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)(puVar3 + -4) = 0x418c6e;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    *(uint *)(puVar3 + -0x14) = (uint)uVar1;
    *(undefined4 *)(puVar3 + -0x18) = in_r2;
    puVar2 = puVar3 + -0x18;
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    puVar3 = puVar3 + -8;
    coprocessor_load(0,in_cr13,puVar2);
  } while( true );
}



// void UILabel__MakePositionPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407ee8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePositionPerfect(UILabel *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__MakePixelPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4083f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePixelPerfect(UILabel *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UILabel__ApplyShadow (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, int32_t start, int32_t end, float x, float y, const MethodInfo* method);
// RVA 0x40889c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ApplyShadow
               (UILabel *__this,void *verts,void *uvs,void *cols,int start,int end,float x,float y,
               void *method)

{
  ushort uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 auStack_7ffffffc [536870899];
  uint auStack_30 [6];
  undefined1 auStack_18 [8];
  
  puVar3 = auStack_18;
  do {
    *(undefined4 *)(puVar3 + 0x3a0) = unaff_r6;
    uVar1 = *(ushort *)((int)verts + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)(puVar3 + -4) = 0x418c6e;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    *(uint *)(puVar3 + -0x14) = (uint)uVar1;
    *(void **)(puVar3 + -0x18) = uvs;
    puVar2 = puVar3 + -0x18;
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    puVar3 = puVar3 + -8;
    coprocessor_load(0,in_cr13,puVar2);
  } while( true );
}



// void UILabel__OnFill (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x408c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnFill(UILabel *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x418c6e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = cols;
    *(void **)((int)register0x00000054 + -0x18) = uvs;
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    coprocessor_load(0,in_cr13,(undefined1 *)((int)register0x00000054 + -0x18));
    *(undefined4 *)((int)register0x00000054 + 0x398) = unaff_r6;
    cols = (void *)(uint)*(ushort *)((int)verts + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  } while( true );
}



