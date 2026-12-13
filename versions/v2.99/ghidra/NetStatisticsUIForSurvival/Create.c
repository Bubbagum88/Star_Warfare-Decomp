// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__Create (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Create(NetStatisticsUIForSurvival *__this,void *method)

{
  short sVar1;
  uint uVar2;
  int in_r3;
  ushort in_stack_0f450016;
  undefined1 auStack_7ffffffe [2147483622];
  undefined1 auStack_18 [8];
  
  sVar1 = *(short *)((int)&__this->bossTitleImg * 2 + in_r3);
  *(short *)((int)auStack_18 * 0x10000 + (int)&__this->bossTitleImg * 0x100002) =
       (short)((int)register0x00000054 + 0xf44ffe8);
  *(char *)(sVar1 + 1) = (char)((int)register0x00000054 + 0xf44ffe8) * '\x02';
  uVar2 = (uint)in_stack_0f450016 << 0x19 | (in_stack_0f450016 >> 7 & 0xff) << 0x10 |
          (uint)(in_stack_0f450016 >> 0xf) << 8;
  *(uint *)uVar2 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
