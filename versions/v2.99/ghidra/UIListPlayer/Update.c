// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__Update (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40b818

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Update(UIListPlayer *__this,void *method)

{
  int unaff_r11;
  undefined4 in_cr1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0,in_cr1,unaff_r11 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
