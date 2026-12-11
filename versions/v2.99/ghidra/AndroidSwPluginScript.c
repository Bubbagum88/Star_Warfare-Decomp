// AndroidSwPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AndroidSwPluginScript___ctor (AndroidSwPluginScript_o* __this, const MethodInfo* method);
// RVA 0x3e6224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidSwPluginScript::_ctor(AndroidSwPluginScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AndroidSwPluginScript__GetVersionUrl (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e622c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidSwPluginScript::GetVersionUrl(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AndroidSwPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e6400

/* WARNING: Removing unreachable block (ram,0x003f7cb6) */
/* WARNING: Removing unreachable block (ram,0x003f7cba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidSwPluginScript::IsPC(void *__this,void *method)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_r2;
  uint unaff_r5;
  int iVar6;
  int unaff_r8;
  int unaff_lr;
  int unaff_pc;
  bool in_CY;
  
  uRam1a000000 = 0x1a000000;
  if (!in_CY) {
    sVar1 = *(short *)(unaff_r5 + in_r2);
    software_bkpt(0xa4);
    uVar2 = (undefined2)(unaff_pc + unaff_r5);
    *(undefined2 *)(unaff_r5 + 0x3c) = uVar2;
    *(undefined2 *)(sVar1 * 0x40 + 0x3e) = 0x4000;
    *(undefined2 *)(unaff_pc + unaff_r5 + 0x3a) = uVar2;
    uRame59f7524 = 0xe59f7524;
    return false;
  }
  uVar5 = unaff_pc + unaff_r8 * 2;
  puVar3 = (undefined4 *)(unaff_lr + (uVar5 >> 1 | unaff_pc << 0x1f));
  func_0x00bbf674(0,(int)puVar3 >> 0x20);
  if (*(int *)(uVar5 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar6 = *(int *)(uVar5 + 0x10);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= unaff_r5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar6 = iVar6 + unaff_r5 * 8;
  uVar4 = *(undefined4 *)(iVar6 + 0x14);
  *puVar3 = *(undefined4 *)(iVar6 + 0x10);
  puVar3[1] = uVar4;
  return SUB41(uVar4,0);
}



// void AndroidSwPluginScript__SetRoleName (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x3e6458

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidSwPluginScript::SetRoleName(void *__this,int type,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int in_r12;
  int unaff_lr;
  int unaff_pc;
  
  iVar2 = unaff_pc + unaff_r8 * 2;
  *unaff_r7 = type;
  unaff_r7[1] = iVar2;
  unaff_r7[2] = -0x1c5fe000;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = (int)unaff_r7;
  puVar1 = (undefined4 *)(unaff_lr + in_r12 * 4);
  *puVar1 = 0xec;
  puVar1[1] = iVar2;
  puVar1[2] = 0xe3a02000;
  puVar1[3] = unaff_r5;
  puVar1[4] = unaff_r6;
  puVar1[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidSwPluginScript__SendFreyrAdsStatus (Il2CppObject* __this, uint8_t status, const MethodInfo* method);
// RVA 0x3e6664

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidSwPluginScript::SendFreyrAdsStatus(void *__this,byte status,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



