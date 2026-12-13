// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__set_SlowEffect (Player_o* __this, float value, const MethodInfo* method);
// RVA 0x2facb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_SlowEffect(Player *__this,float value,void *method)

{
  int iVar1;
  short in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  iVar1 = unaff_r6 * 4;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(undefined4 *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r6 * 4 + 0x28) = unaff_r4;
  *(short *)(unaff_r6 + 6) = in_r3 << 3;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
