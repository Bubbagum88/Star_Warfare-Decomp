// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetAimEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30d124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetAimEffect(Player *__this,void *method)

{
  undefined4 in_cr2;
  undefined4 in_cr13;
  
  software_interrupt(0xdc);
  coprocessor_movefromRt(6,0,1,in_cr2,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
