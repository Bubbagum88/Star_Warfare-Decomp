// RocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RocketScript___ctor (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1b77a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001c7ba4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::_ctor(RocketScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketScript__Start (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1b77a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Start(RocketScript *__this,void *method)

{
  int iVar1;
  int in_r2;
  int *piVar2;
  int in_r3;
  int unaff_r7;
  
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = (in_r2 >> 0x20) << 3;
  piVar2[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketScript__Update (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1b7934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Update(RocketScript *__this,void *method)

{
  code *pcVar1;
  
  *(RocketScript **)method = __this;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe1,0x1c7ae8);
  (*pcVar1)();
}



