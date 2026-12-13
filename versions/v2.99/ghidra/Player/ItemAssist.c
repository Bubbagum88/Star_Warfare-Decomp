// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__ItemAssist (Player_o* __this, AssistItem_o* item, const MethodInfo* method);
// RVA 0x303354

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ItemAssist(Player *__this,AssistItem *item,void *method)

{
  int in_r3;
  
  *(undefined4 *)((int)&item->klass + in_r3) = 0xe1a00004;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
