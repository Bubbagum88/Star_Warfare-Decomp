// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x45797c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::_cctor(void *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  int in_r3;
  
  uVar1 = uRame594504c;
  *(undefined4 *)(uRame594504c + 0x18) = 0xe594503c;
  *(char *)(in_r3 + 1) = (char)uVar1 * '\x10' + -0x10;
  uVar1 = *(ushort *)((int)method + 0x2e);
  uVar2 = (uint)uVar1 << 0x19 | (uVar1 >> 7 & 0xff) << 0x10 | (uint)(uVar1 >> 0xf) << 8;
  *(uint *)uVar2 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
