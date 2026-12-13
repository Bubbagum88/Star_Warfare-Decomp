// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_Dictionary_byte__TrackingGrenadeScript__o* Player__get_TrackingGrenadeDic (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb6a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Player::get_TrackingGrenadeDic(Player *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)((int)method + 0xb) = (char)((int)__this >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
