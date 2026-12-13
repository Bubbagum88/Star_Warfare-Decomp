// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__GetTopScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1904

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScore(UserStateUI *__this,void *method)

{
  int in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)method = (short)__this;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)((uint)__this >> ((uint)__this & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
