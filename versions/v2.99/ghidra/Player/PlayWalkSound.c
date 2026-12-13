// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayWalkSound (Player_o* __this, const MethodInfo* method);
// RVA 0x307fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003187c8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayWalkSound(Player *__this,void *method)

{
  int in_r2;
  
  *(undefined1 *)(in_r2 * 0x1000000 + 0xd) = 0;
  *(undefined1 *)method = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
