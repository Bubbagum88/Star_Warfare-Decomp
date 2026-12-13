// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Player__GetVSRebirthRemainingTime (Player_o* __this, const MethodInfo* method);
// RVA 0x3095b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetVSRebirthRemainingTime(Player *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined1 uStack00000038;
  int in_stack_000000d0;
  
  sRame12fff2a = (short)((int)__this >> 0x1f);
  *(short *)((int)method + 0xe) = sRame12fff2a;
  coprocessor_load(0,in_cr0,&uStack00000038);
  *(int *)(unaff_r6 * 4 + in_stack_000000d0) = *(int *)(unaff_r6 * 4 + 0x20) << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
