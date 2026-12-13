// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, bool fillOn, const MethodInfo* method);
// RVA 0x2c1a58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,bool fillOn,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined2 *)timeType = 0xf87c;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)(((int)method >> 0x20) + 0x24) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
