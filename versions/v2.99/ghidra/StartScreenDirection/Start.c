// StartScreenDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartScreenDirection__Start (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x119780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::Start(StartScreenDirection *__this,void *method)

{
  undefined4 uVar1;
  undefined4 in_r12;
  uint uVar2;
  
  uVar1 = uRamf2cf8124;
  uVar2 = (uint)__this & (uint)__this >> 0x13;
  *(undefined4 *)(uVar2 - 4) = 0x127cd6;
  *(uint *)(uVar2 - 8) = uVar2;
  *(undefined4 *)(uVar2 - 0xc) = in_r12;
  *(undefined4 *)(uVar2 - 0x10) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
