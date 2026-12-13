// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__get_SendingRebirthRequest (Player_o* __this, const MethodInfo* method);
// RVA 0x2fac80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::get_SendingRebirthRequest(Player *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)(in_r2[1] + 0xb) = (char)((int)*in_r2 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
