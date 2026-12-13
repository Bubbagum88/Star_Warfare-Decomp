// NetStatisticsUIBase.<PostFacebook>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__PostFacebook_c__Iterator1___ctor (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43ce64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase.<PostFacebook>c__Iterator1::_ctor(void *__this,void *method)

{
  int in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r7;
  
  *(short *)(unaff_r7 + in_r2) = (short)((int)__this >> 0x1f);
  *(char *)(in_r3 * 5) = (char)((int)__this >> 0x1f);
  *(uint *)(in_r3 * 4 + 100) = (unaff_r4 >> 0xb) << 8;
  *(int *)(in_r2 + 0x54) = (in_r3 << 2) >> 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
