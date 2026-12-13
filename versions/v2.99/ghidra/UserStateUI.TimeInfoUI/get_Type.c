// UserStateUI.TimeInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI_TimeInfoUI__get_Type (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.TimeInfoUI::get_Type(UserStateUI_TimeInfoUI *__this,void *method)

{
  int in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)method = (short)method;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)((uint)method >> ((uint)method & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
