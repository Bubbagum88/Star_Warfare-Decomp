// RocketGeneratorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketGeneratorScript___ctor (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b5f14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::_ctor(RocketGeneratorScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *puVar1;
  undefined4 uVar2;
  char in_OV;
  undefined4 in_cr2;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined4 *)&UNK_001c673c;
  uVar2 = 0x285800e0;
  if (in_OV == '\0') {
    uVar2 = 0x285800ec;
    in_r2 = uRam285800e0;
  }
  else {
    puVar1 = (undefined4 *)0xca160038;
  }
  *puVar1 = in_r2;
  puVar1[1] = puVar1;
  puVar1[2] = uVar2;
  coprocessor_store(0,in_cr2,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
