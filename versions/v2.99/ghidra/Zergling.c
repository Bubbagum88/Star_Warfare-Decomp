// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Zergling___ctor (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_ctor(Zergling *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uVar6;
  
  pvVar4 = (void *)((int)method + (uint)(((uint)method & 0x1000000) != 0) * -0x80000000);
  piVar3 = (int *)(unaff_r6 * 0x200);
  if (pvVar4 == (void *)0x0 || (int)pvVar4 < 0 != SBORROW4((int)pvVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)((int)pvVar4 + 4);
  if (pvVar4 == (void *)0x0 || (int)pvVar4 < 0 != SBORROW4((int)pvVar4,6)) {
    uVar5 = *(undefined4 *)((int)pvVar4 + 0x14);
    uVar6 = *(undefined4 *)((int)pvVar4 + 0x18);
    *puVar2 = *(undefined4 *)((int)pvVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = (int)pvVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + (int)method) = (int)method << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__RandomRunAnimation (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb336bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b43c8e) */
/* WARNING: Removing unreachable block (ram,0x00b44908) */
/* WARNING: Removing unreachable block (ram,0x00b43a1a) */
/* WARNING: Removing unreachable block (ram,0x00b44294) */
/* WARNING: Removing unreachable block (ram,0x00b44296) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::RandomRunAnimation(Zergling *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 uVar6;
  int in_r12;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 uStack00000000;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000050;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
  puStack00000008 = &uStack00000010;
  uStack00000000 = *(undefined4 *)(*(ushort *)(unaff_r5 + unaff_r7) + 4);
  uStack0000000c = 0xb43756;
  uStack00000050 = *(undefined4 *)(in_r12 + 0x14);
  iVar7 = in_r12 + 0x20;
  iVar4 = iVar7 + (uint)((iVar7 * 0x80 & 0x80000000U) != 0) * -0x80000000;
  piVar3 = (int *)(*(int *)(in_r12 + 0x1c) * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + iVar7) = iVar7 * 0x100;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__OnDead (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b43c8e) */
/* WARNING: Removing unreachable block (ram,0x00b44908) */
/* WARNING: Removing unreachable block (ram,0x00b43a1a) */
/* WARNING: Removing unreachable block (ram,0x00b44294) */
/* WARNING: Removing unreachable block (ram,0x00b44296) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::OnDead(Zergling *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack00000040;
  
  uStack00000040 = *(undefined4 *)((int)method + 0x14);
  iVar7 = (int)method + 0x20;
  iVar4 = iVar7 + (uint)((iVar7 * 0x80 & 0x80000000U) != 0) * -0x80000000;
  piVar3 = (int *)(*(int *)((int)method + 0x1c) * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + iVar7) = iVar7 * 0x100;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__Init (Zergling_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0xb33804

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::Init(Zergling *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0,7,2,in_cr1,in_cr13);
  *unaff_r6 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__CheckHit (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33a08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b42fb6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckHit(Zergling *__this,void *method)

{
  uint unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,(unaff_r4 | 0xe59a60b4) + 0xbc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__CheckPuAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33c90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckPuAttack(Zergling *__this,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_1a8 [408];
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr15);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)((int)method + 8) = unaff_r4;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(1,0xf,1,in_cr0,in_cr1,in_cr15);
  coprocessor_store(0,in_cr13,auStack_1a8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__DoLogic (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb33e0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoLogic(Zergling *__this,float deltaTime,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined1 auStack_190 [392];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(1,0xf,1,in_cr0,in_cr1,in_cr15);
  coprocessor_store(0,in_cr13,auStack_190);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__OnAttack (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb34130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::OnAttack(Zergling *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// EnemyState_o* Zergling__EnterSpecialState (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb341fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Zergling::EnterSpecialState(Zergling *__this,float deltaTime,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uVar6;
  
  iVar4 = (int)method + ((uint)(((uint)method & 0x1000000) != 0) << 0x1f | (uint)__this >> 1);
  piVar3 = (int *)(unaff_r6 * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + (int)method) = (int)method << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Zergling__ReadyForJump (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb347a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::ReadyForJump(Zergling *__this,void *method)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined4 *puVar2;
  char in_OV;
  undefined1 auStack_14 [4];
  
  puVar2 = (undefined4 *)auStack_14;
  while (iVar1 = puVar2[0xbc], iVar1 == 0 || iVar1 < 0 != (bool)in_OV) {
    puVar2[-1] = iVar1;
    puVar2[-2] = in_r3;
    puVar2[-3] = in_r3;
    puVar2[-4] = unaff_r6;
    puVar2[-5] = iVar1;
    puVar2[-6] = in_r3;
    puVar2[-7] = unaff_r6;
    puVar2[-8] = in_r3;
    puVar2 = puVar2 + -9;
    *puVar2 = in_r3;
  }
  if ((__this == (Zergling *)0x0) || (__this == (Zergling *)0x0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2[-1] = 0xb4513e;
  puVar2[-2] = puVar2;
  puVar2[-3] = in_r12;
  puVar2[-4] = in_r3;
  puVar2[-5] = 0xb4518a;
  puVar2[-6] = puVar2 + -4;
  puVar2[-7] = in_r12;
  puVar2[-8] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling__DoMove (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb34b8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoMove(Zergling *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Zergling__JumpInOne (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb34ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b48174) */
/* WARNING: Removing unreachable block (ram,0x00b47ca6) */
/* WARNING: Removing unreachable block (ram,0x00b46a28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::JumpInOne(Zergling *__this,float deltaTime,void *method)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  System_InvalidOperationException *__this_00;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *puVar7;
  int in_r12;
  undefined4 in_cr0;
  int in_stack_0000018c;
  undefined4 uStack_48;
  System_InvalidOperationException *pSStack_44;
  
  iVar3 = ((uint)__this >> 8) + 0x4c;
  *(int *)(iVar3 * 2) = iVar3;
  puVar5 = (undefined4 *)((int)method + in_r12);
  *unaff_r4 = 0xe1a05000;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  unaff_r4[3] = unaff_r7;
  *unaff_r4 = unaff_r4;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r7;
  puVar5[0x13] = puVar5;
  uRame1a05000 = 0xe1a05000;
  coprocessor_store(0,in_cr0,in_r12 + -0xb8);
  puRame1a05004 = unaff_r4;
  iRame1a05008 = unaff_r7;
  puVar5[0xf] = unaff_r4;
  puVar7 = (undefined4 *)(unaff_r7 + -0xa0);
  *(Zergling **)method = __this;
  *(undefined4 *)((int)method + 4) = 0xe1a05000;
  *(undefined4 **)((int)method + 8) = unaff_r5;
  *(undefined4 **)((int)method + 0xc) = puVar7;
  *puVar7 = puVar5;
  *puVar5 = __this;
  puVar5[1] = unaff_r5;
  puVar5[2] = puVar7;
  pbVar4 = (byte *)(int)*(char *)((int)unaff_r5 + (int)(puVar5 + 3));
  if (in_stack_0000018c == 0) {
    do {
      software_bkpt(0x20);
      *(uint *)(*pbVar4 + 0x58) = (uint)*pbVar4;
      pbVar4 = (byte *)0x0;
    } while( true );
  }
  bVar2 = *(byte *)((int)unaff_r5 + (int)pbVar4);
  uVar6 = *unaff_r5;
  iVar3 = unaff_r5[1];
  puVar5 = (undefined4 *)unaff_r5[2];
  *(int *)(iVar3 + 0x18) = iVar3;
  puVar5[5] = iVar3;
  if (cRam00e7622e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2fd1,(int)method + 0x10,uVar6,*puVar5);
    cRam00e7622e = '\x01';
  }
  cVar1 = *(char *)((char)bVar2 + 0x2e);
  if (cVar1 == '\0') {
    __this_00 = (System_InvalidOperationException *)func_0x00bcd2dc(deltaTime,_DAT_00e6377c);
    System.InvalidOperationException::_ctor(__this_00,_DAT_00e6e824,(void *)0x0);
    puVar5 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e678ac);
    pSStack_44 = __this_00;
    func_0x00111f0c(&uStack_48,0);
    *puVar5 = uStack_48;
    return SUB41(puVar5,0);
  }
  return (bool)cVar1;
}



// bool Zergling__LookAroundTimOut (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb35138

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::LookAroundTimOut(Zergling *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Zergling__get_JumpEnded (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb3517c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::get_JumpEnded(Zergling *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Zergling___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb35184

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



