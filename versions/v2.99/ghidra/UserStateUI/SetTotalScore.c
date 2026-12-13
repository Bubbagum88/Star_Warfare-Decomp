// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetTotalScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x2c1854

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTotalScore(UserStateUI *__this,int score,void *method)

{
  uint uVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar1 = (int)__this >> 1;
  *(short *)&__this->klass = (short)uVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(((int)__this >> 0x20) + 0x24) = (short)(uVar1 >> (uVar1 & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
