// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPManager___ctor (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x1721dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::_ctor(IAPManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// IAPManager_o* IAPManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x172268

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00182c6a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IAPManager * IAPManager::GetInstance(void *__this,void *method)

{
  uint extraout_r3;
  uint in_r3;
  uint in_r12;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_stack_00000000;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  int iStack00000014;
  uint uStack00000018;
  undefined1 auStack_88 [128];
  
  uStack00000018 = in_r12 >> 9;
  iStack00000014 = in_r3 << 3;
  puStack00000008 = &uStack00000010;
  _uStack00000010 = 0x18226e;
  iRam00000000 = in_r3 << 3;
  iRam00000008 = in_r3 << 3;
  uRam00000004 = in_stack_00000000;
  coprocessor_loadlong(0,in_cr0,0xc);
  *(undefined1 *)(in_r3 * 8 + 0x1c) = 0;
  uStack0000000c = 0x182c72;
  puVar1 = auStack_88 + 0x80;
  if ((in_r3 & 0x20000000) == 0 || (in_r3 & 0x1fffffff) == 0) {
    func_0x002e1748();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r3 & 0x20000000) != 0 && (undefined4 *)(in_r3 * 8) != (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x003ce394((int)&UNK_00650000 - in_r12,in_r3,*(undefined4 *)(in_r3 * 8));
  func_0x004ffecc(0);
  while( true ) {
    func_0xfff8f48c(0);
    if ((*(uint *)(puVar1 + 4) & 0x20000000) != 0 && (*(uint *)(puVar1 + 4) & 0x1fffffff) != 0)
    break;
    puVar1 = puVar1 + 0x4c;
  }
  *(undefined4 *)(puVar1 + 0x198) = 0x182426;
  *(undefined1 **)(puVar1 + 0x194) = puVar1 + 0x19c;
  *(uint *)(puVar1 + 400) = extraout_r3 & ~(*(uint *)(puVar1 + 0x18) >> 3);
  *(undefined4 *)(puVar1 + 0x18c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool IAPManager__IsDeliveredImmediately (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x172390

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IAPManager::IsDeliveredImmediately(IAPManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPManager__Delivered (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x172398

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Delivered(IAPManager *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 extraout_r12;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d24;
  undefined8 uVar4;
  undefined1 uStack00000000;
  
  uVar4 = func_0x0036852c(0,unaff_r5 << 0x10);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined1)(iVar2 * 8);
  *(undefined1 *)uVar4 = uVar1;
  *(undefined1 *)(iVar2 * 8 + 0x19) = uVar1;
  uVar3 = func_0xffede594((undefined1 *)uVar4,iVar2,iVar2 << 3,iVar2 << 3,0xe5946070,extraout_r12,
                          &uStack00000000,0x182a22);
  uVar4 = VectorDoubleMultiplyHighHalf(CONCAT44(extraout_s1,uVar3),in_d24,4,0);
  SatQ(uVar4,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPManager__Add (IAPManager_o* __this, int32_t iap, const MethodInfo* method);
// RVA 0x1723a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x001823a8) overlaps instruction at (ram,0x001823a6)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Add(IAPManager *__this,int iap,void *method)

{
  uint extraout_r3;
  uint in_r3;
  uint in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1823aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(uint *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = in_r3;
    func_0xfff8f48c(0,iap);
    iap = *(uint *)((int)register0x00000054 + -0xc);
    in_r12 = extraout_r3 & ~(*(uint *)((int)register0x00000054 + 8) >> 3);
    if ((iap & 0x20000000U) != 0 && (iap & 0x1fffffffU) != 0) break;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x3c);
    in_r3 = extraout_r3;
  }
  *(undefined4 *)((int)register0x00000054 + 0x188) = 0x182426;
  *(undefined1 **)((int)register0x00000054 + 0x184) =
       (undefined1 *)((int)register0x00000054 + 0x18c);
  *(uint *)((int)register0x00000054 + 0x180) = in_r12;
  *(undefined4 *)((int)register0x00000054 + 0x17c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPManager__DeliverIAP (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x172420

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::DeliverIAP(IAPManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPManager__Test (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x1725e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Test(IAPManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1725f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::_cctor(void *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



