// StatisticsBaseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsBaseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12658c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::_cctor(void *__this,void *method)

{
  int in_r2;
  int in_r3;
  uint uVar1;
  char in_OV;
  undefined1 uStack00000100;
  int in_stack_000002f0;
  
  uRame1a00070 = 0xe1a00004;
  *(short *)(in_r2 * 8 + 0x34) = (short)(in_r2 * 8);
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(uint *)(in_r3 + 0x54);
  *(undefined1 **)(in_stack_000002f0 * 8) = &uStack00000100;
  uRam00000058 = 0xe3500000;
  uRam0000005c = 0x58;
  iRam00000060 = in_stack_000002f0 << 3;
  if ((uVar1 & 3) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
