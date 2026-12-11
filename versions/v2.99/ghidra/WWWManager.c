// WWWManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WWWManager__ProcessReceivedPackets (WWWManager_o* __this, const MethodInfo* method);
// RVA 0xb31f8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::ProcessReceivedPackets(WWWManager *__this,void *method)

{
  code *pcVar1;
  int *piVar2;
  uint extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined4 in_stack_00000030;
  
  coprocessor_function2(0,10,1,in_cr0,in_cr4,in_cr14);
  uVar3 = *(undefined4 *)((int)method + 4);
  puVar5 = *(undefined4 **)((int)method + 8);
  *puVar5 = *(undefined4 *)method;
  puVar5[1] = in_stack_00000030;
  puVar5[2] = uVar3;
  puVar5[3] = puVar5;
  puVar5[4] = uVar3;
  func_0x00c4885c(0,(int)method + 0xc);
  iVar4 = extraout_r1 + (uint)((extraout_r1 & 0x1000000) != 0) * -0x80000000;
  piVar2 = (int *)((int)puVar5 * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar2 = (int)(piVar2 + -0x2f);
  piVar2[1] = (int)(piVar2 + -0x2f);
  puVar5 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar5 = *(undefined4 *)(iVar4 + 0x10);
    puVar5[1] = uVar3;
    puVar5[2] = uVar6;
    puVar5[3] = iVar4 + -6;
    puVar5[4] = uVar3;
    puVar5[5] = uVar3;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(uint *)((int)puVar5 + extraout_r1) = extraout_r1 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWManager___ctor (WWWManager_o* __this, const MethodInfo* method);
// RVA 0xb32200

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::_ctor(WWWManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ReceivedPacketCache_o* WWWManager__getReceivedPacketCache (WWWManager_o* __this, const MethodInfo* method);
// RVA 0xb323a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReceivedPacketCache * WWWManager::getReceivedPacketCache(WWWManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWManager__SendRequest (WWWManager_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0xb323a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::SendRequest(WWWManager *__this,WWWRequest *request,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



