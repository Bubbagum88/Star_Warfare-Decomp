// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Player__GetInitEnegy (Player_o* __this, const MethodInfo* method);
// RVA 0x2fad7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetInitEnegy(Player *__this,void *method)

{
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)(unaff_r6 + 6) = (short)(unaff_r6 << 2);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
