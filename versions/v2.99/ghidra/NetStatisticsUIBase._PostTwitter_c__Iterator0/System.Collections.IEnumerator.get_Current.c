// NetStatisticsUIBase.<PostTwitter>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* NetStatisticsUIBase__PostTwitter_c__Iterator0__System_Collections_IEnumerator_get_Current (NetStatisticsUIBase__PostTwitter_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x43dfb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIBase.<PostTwitter>c__Iterator0::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined1 uStack00000000;
  
  *(undefined1 *)(unaff_r11 + 0x14) = (char)(undefined1 *)(unaff_r11 + 0x14);
  *(undefined4 *)method = 0;
  *(void **)((int)method + 4) = method;
  *(undefined4 *)((int)method + 8) = in_r3;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(int *)((int)method + 0x10) = unaff_r7;
  coprocessor_movefromRt(8,0,2,in_cr0,in_cr5);
  if (&uStack00000000 + unaff_r10 + in_r2 == (undefined1 *)0x0) {
    iRam00000004 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (&uStack00000000 + (in_r12 >> 1) == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (&uStack00000000 + (in_r12 >> 1))[unaff_r7 + 2] = (char)(unaff_r7 + 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
