// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SetAimEnemy (LocalPlayer_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x21308c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimEnemy(LocalPlayer *__this,Enemy *enemy,void *method)

{
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  pvRam00000078 = enemy->monitor;
  iRam0000007c = unaff_r7 >> 5;
  pURam00000080 = enemy->enemyObject;
  uRam00000084 = unaff_r6;
  uRam00000088 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
