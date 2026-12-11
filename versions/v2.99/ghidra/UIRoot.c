// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIRoot___ctor (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x4229fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_ctor(UIRoot *__this,void *method)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  iVar1 = (int)__this >> 0x20;
  do {
    *(undefined4 *)((int)register0x00000054 + 8) = 0x432ca2;
    *(undefined4 **)((int)register0x00000054 + 4) = (undefined4 *)((int)register0x00000054 + 0xc);
    *(undefined4 *)register0x00000054 = in_r12;
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (unaff_r8 >> 0x20);
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -8) = 0x432322;
    *(undefined4 **)((int)register0x00000054 + -0xc) = (undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
  } while( true );
}



// System_Collections_Generic_List_UIRoot__o* UIRoot__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x422a20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIRoot::get_list(void *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  int *in_r3;
  int unaff_r4;
  uint unaff_r6;
  int iVar2;
  int unaff_r8;
  uint unaff_r10;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined1 auStack_98 [4];
  uint uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [96];
  
  if (unaff_r4 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar3 = auStack_88;
  coprocessor_store(0,in_cr13,auStack_88);
  if ((unaff_r6 & 0x3fffffff) != 0) {
    in_r12 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_8c = 0x4348c6;
    puVar3 = auStack_98;
    uStack_94 = in_r12;
    puStack_90 = auStack_88;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  iVar2 = *(int *)(puVar3 + 0x2f0);
  *in_r3 = in_r2 + 0x40;
  in_r3[1] = iVar2;
  in_r3[2] = (int)in_r3 << 2;
  *(undefined4 *)(puVar3 + -4) = 0x434fbe;
  *(undefined1 **)(puVar3 + -8) = puVar3;
  *(uint *)(puVar3 + -0xc) = in_r12;
  *(undefined4 *)(puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}



// int32_t UIRoot__get_activeHeight (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422aac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIRoot::get_activeHeight(UIRoot *__this,void *method)

{
  code *pcVar1;
  undefined4 in_r2;
  undefined4 *in_r3;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 uVar2;
  int unaff_r8;
  uint unaff_r10;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined1 auStack_90 [4];
  uint uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [104];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  if (unaff_r5 >> 5 == 0) {
    coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
    uRam00000000 = 0;
    coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
    coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_14 = 0x432b86;
  puVar3 = auStack_80;
  coprocessor_store(0,in_cr13,auStack_80);
  if ((unaff_r6 & 0x3fffffff) != 0) {
    in_r12 = unaff_r10 & (unaff_r6 & 0x3fffffff) >> 0xe;
    uStack_84 = 0x4348c6;
    puVar3 = auStack_90;
    uStack_8c = in_r12;
    puStack_88 = auStack_80;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  uVar2 = *(undefined4 *)(puVar3 + 0x2f0);
  *in_r3 = in_r2;
  in_r3[1] = uVar2;
  in_r3[2] = (int)in_r3 << 2;
  *(undefined4 *)(puVar3 + -4) = 0x434fbe;
  *(undefined1 **)(puVar3 + -8) = puVar3;
  *(uint *)(puVar3 + -0xc) = in_r12;
  *(undefined4 *)(puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}



// float UIRoot__get_pixelSizeAdjustment (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::get_pixelSizeAdjustment(UIRoot *__this,void *method)

{
  code *pcVar1;
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 uVar2;
  uint unaff_r10;
  uint in_r12;
  undefined1 *puVar3;
  undefined4 in_cr13;
  undefined8 uVar4;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined1 auStack_80 [4];
  uint uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [104];
  
  puVar3 = auStack_70;
  coprocessor_store(0,in_cr13,auStack_70);
  if (__this != (UIRoot *)0x0) {
    in_r12 = unaff_r10 & (uint)__this >> 0x10;
    uStack_74 = 0x4348c6;
    puVar3 = auStack_80;
    uStack_7c = in_r12;
    puStack_78 = auStack_70;
  }
  uVar4 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar4,2,0);
  uVar2 = *(undefined4 *)(puVar3 + 0x2f0);
  *in_r3 = in_r2;
  in_r3[1] = uVar2;
  in_r3[2] = (int)in_r3 << 2;
  *(undefined4 *)(puVar3 + -4) = 0x434fbe;
  *(undefined1 **)(puVar3 + -8) = puVar3;
  *(uint *)(puVar3 + -0xc) = in_r12;
  *(undefined4 *)(puVar3 + -0x10) = 0xeb1e293c;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}



// float UIRoot__GetPixelSizeAdjustment (UIRoot_o* __this, int32_t height, const MethodInfo* method);
// RVA 0x422ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::GetPixelSizeAdjustment(UIRoot *__this,int height,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIRoot__GetPixelSizeAdjustment (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x422c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::GetPixelSizeAdjustment(void *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x432ca2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)&go[1].monitor,in_cr9,in_cr2);
    go = (UnityEngine_GameObject *)(unaff_r11 + (unaff_r8 >> 0x20));
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x432322;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xe79f0000;
    *(undefined4 *)in_r12 = in_r12;
    unaff_r8 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// void UIRoot__Awake (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Awake(UIRoot *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  
  do {
    puVar1 = (undefined1 *)coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_store(0,in_cr13,0xa400ad);
    *puVar1 = (char)method;
    *(undefined1 **)puVar1 = puVar1;
  } while( true );
}



// void UIRoot__OnDestroy (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422e80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::OnDestroy(UIRoot *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uRamcb3e0318 = 0xe59f018c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIRoot__Start (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Start(UIRoot *__this,void *method)

{
  undefined1 unaff_r5;
  
  uRam00000000 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIRoot__Update (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x4230fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Update(UIRoot *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined8 in_d19;
  undefined8 in_d30;
  
  uRamee898a08 = 8;
  coprocessor_movefromRt(0xb,1,5,in_cr3,in_cr1);
  VectorHalvingAdd(in_d30,in_d19,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x423308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043684c) overlaps instruction at (ram,0x0043684a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int unaff_r4;
  ushort *unaff_r6;
  undefined4 uVar4;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr15;
  undefined4 in_s0;
  undefined1 uStack00000048;
  undefined1 auStack_28 [24];
  
  puVar2 = (uint *)(unaff_lr + (unaff_r4 >> 3));
  iVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  uVar4 = coprocessor_movefromRt(10,0,7,in_cr0,in_cr15);
  uVar1 = (uint)*unaff_r6;
  puRam00000010 = &UNK_00a0040c + iVar3;
  *puVar2 = uVar1;
  puVar5 = auStack_28;
  coprocessor_moveto(10,3,7,unaff_lr,in_cr3,in_cr15);
  uRam00000014 = 0;
  iRam00000000 = uVar1 + 0xf892d412;
  uRam0000000c = 0;
  if (iRam00000000 == 0) {
    puRam00000004 = puVar2;
    uRam00000008 = uVar1;
    *(undefined4 *)(uVar1 + 0xf892d482) = in_s0;
    *(uint **)(uVar1 + 0xf892d45e) = puVar2;
    *(int *)(uVar1 + 0xf892d462) = iVar3 + -0xff;
    *(uint *)(uVar1 + 0xf892d466) = uVar1 << 2;
    *(undefined4 *)(uVar1 + 0xf892d46a) = 0;
    return;
  }
  if ((uVar1 == 0) || (uVar1 == 0)) {
    puVar5 = &uStack00000048;
  }
  *(undefined4 *)(puVar5 + -4) = 0x43684e;
  *(undefined1 **)(puVar5 + -8) = puVar5;
  *(undefined4 *)(puVar5 + -0xc) = uVar4;
  *(uint *)(puVar5 + -0x10) = uVar1;
  *(uint *)(puVar5 + -0x14) = uVar1 << 2;
  *(int *)(puVar5 + -0x18) = iVar3 + -0xff;
  puRam00000004 = puVar2;
  uRam00000008 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x4234c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
  *(char *)__this = (char)__this;
  coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
  coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIRoot___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4236dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_cctor(void *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  uint unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 *puVar4;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined1 auStack_10 [8];
  
  puVar4 = (undefined4 *)auStack_10;
  iVar1 = unaff_lr + (unaff_r8 >> 6);
  iVar2 = unaff_r5 << 4;
  do {
    *(undefined4 *)in_r12 = in_r12;
    iVar3 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    puVar4[2] = 0x432ca2;
    puVar4[1] = puVar4 + 3;
    *puVar4 = in_r12;
    puVar4[-1] = iVar2;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)(iVar1 + 0x10),in_cr9,in_cr2);
    iVar1 = unaff_r11 + (iVar3 >> 0x20);
    iVar2 = -0x18610000;
    puVar4[-2] = 0x432322;
    puVar4[-3] = puVar4 + -1;
    puVar4[-4] = in_r12;
    puVar4[-5] = 0xe5900000;
    puVar4[-6] = 0xe79f0000;
    puVar4 = puVar4 + -6;
  } while( true );
}



