// WWWBehaviorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WWWBehaviorScript___ctor (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0xb31ebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::_ctor(WWWBehaviorScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWBehaviorScript__Start (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0xb31ec4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Start(WWWBehaviorScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWBehaviorScript__Update (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0xb31f68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Update(WWWBehaviorScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WWWBehaviorScript__SendRequest (WWWBehaviorScript_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0xb320b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::SendRequest(WWWBehaviorScript *__this,WWWRequest *request,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *extraout_r2;
  int iVar5;
  undefined4 uVar6;
  int extraout_r12;
  undefined4 *puStack00000018;
  
  uVar2 = func_0x008e35ec(0,request,method,__this);
  func_0x00810938(0);
  uVar4 = *(uint *)(extraout_r12 + 4);
  *extraout_r2 = 0xe5901000;
  extraout_r2[1] = uVar2;
  puStack00000018 = extraout_r2 + 2;
  iVar5 = uVar4 + ((uint)((uVar4 & 0x1000000) != 0) << 0x1f | uVar4 + 0xebf33772 >> 1);
  if (iVar5 == 0 || iVar5 < 0 != SBORROW4(iVar5,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam1a000800 = 0x1a000744;
  uRam1a000804 = 0x1a000744;
  puVar3 = (undefined4 *)(uint)*(byte *)(iVar5 + 4);
  if (iVar5 == 0 || iVar5 < 0 != SBORROW4(iVar5,6)) {
    uVar2 = *(undefined4 *)(iVar5 + 0x14);
    uVar6 = *(undefined4 *)(iVar5 + 0x18);
    *puVar3 = *(undefined4 *)(iVar5 + 0x10);
    puVar3[1] = uVar2;
    puVar3[2] = uVar6;
    puVar3[3] = iVar5 + -6;
    puVar3[4] = uVar2;
    puVar3[5] = uVar2;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(uint *)((int)puVar3 + uVar4) = uVar4 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



