// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__IsPowerUpCoolDown (Player_o* __this, int32_t initiativeSkillIndex, const MethodInfo* method);
// RVA 0x3033d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPowerUpCoolDown(Player *__this,int initiativeSkillIndex,void *method)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 10) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
