// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayBagUVAnimation (Player_o* __this, bool bPlay, const MethodInfo* method);
// RVA 0x301008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayBagUVAnimation(Player *__this,bool bPlay,void *method)

{
  int unaff_r5;
  
  *(Player **)(unaff_r5 + (uint)bPlay) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
