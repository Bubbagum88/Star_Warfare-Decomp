// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__IsLocal (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsLocal(Player *__this,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 0xd) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
