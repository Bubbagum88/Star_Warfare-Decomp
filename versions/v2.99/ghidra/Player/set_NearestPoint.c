// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__set_NearestPoint (Player_o* __this, WayPoint_o* value, const MethodInfo* method);
// RVA 0x2fac10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_NearestPoint(Player *__this,WayPoint *value,void *method)

{
  undefined4 unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)((int)&value->wayPointObject + 3) = (char)((int)unaff_r6 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
