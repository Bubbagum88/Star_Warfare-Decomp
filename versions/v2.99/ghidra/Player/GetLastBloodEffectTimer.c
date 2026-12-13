// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Timer_o* Player__GetLastBloodEffectTimer (Player_o* __this, const MethodInfo* method);
// RVA 0x2facd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Player::GetLastBloodEffectTimer(Player *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *in_r3 = in_r2;
  in_r3[1] = unaff_r5;
  in_r3[2] = unaff_r6;
  in_r3[3] = unaff_r7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
