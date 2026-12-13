// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__set_State (Player_o* __this, PlayerState_o* value, const MethodInfo* method);
// RVA 0x2fabf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_State(Player *__this,PlayerState *value,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)(*(int *)((int)method + 4) + 0xb) = (char)((int)*(undefined4 *)method >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
